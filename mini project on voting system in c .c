#include <stdio.h>
#include <string.h>
#define MAX_VOTERS 100
int votes[3]={0};
char voterIDs[MAX_VOTERS][20];
int voterCount=0;
int hasVoted(char id[]){
  for(int i=0;i<voterCount;i++) if(strcmp(voterIDs[i],id)==0) return 1;
  return 0;
}
void castVote(){
 char id[20]; int c;
 printf("Enter Voter ID: "); scanf("%19s",id);
 if(hasVoted(id)){ printf("Already voted!\n"); return; }
 printf("1.Alice\n2.Bob\n3.Charlie\nChoice: "); scanf("%d",&c);
 if(c>=1&&c<=3){ votes[c-1]++; strcpy(voterIDs[voterCount++],id);
 FILE *fp=fopen("votes.txt","a"); if(fp){fprintf(fp,"%s,%d\n",id,c); fclose(fp);}
 printf("Vote recorded.\n");
 } else printf("Invalid choice\n");
}
void results(){
 printf("Alice:%d\nBob:%d\nCharlie:%d\n",votes[0],votes[1],votes[2]);
}
void winner(){
 int m=0;
 for(int i=1;i<3;i++) if(votes[i]>votes[m]) m=i;
 char *n[]={"Alice","Bob","Charlie"};
 printf("Winner: %s\n",n[m]);
}
int main(){
 int ch;
 do{
 printf("\n1.Cast Vote\n2.Results\n3.Winner\n4.Exit\nChoice:");
 scanf("%d",&ch);
 switch(ch){
 case 1: castVote(); break;
 case 2: results(); break;
 case 3: winner(); break;
 case 4: break;
 default: printf("Invalid\n");
 }
 }while(ch!=4);
 return 0;
}