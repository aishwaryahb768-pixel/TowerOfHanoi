#include<stdio.h>
void tower(int n, int source, int destination, int temp)
{
  if(n==0)

  return ;

  tower(n-1,source,temp,destination);
  printf("\nMove disc %d from %c to %c ", n,source, destination);
  tower(n-1,temp, /*source,*/ destination, source);
}

int main()
{
    int n;
  printf("\nEnter number of discs : ");
  scanf("%d",&n);
  tower(n,'A', 'B', 'C');
  /*printf("\nTotal number of moves : %d", (int)pow(2,n)-1)*/
  return 0;
}
