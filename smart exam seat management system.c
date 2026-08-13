#include<stdio.h>
int main()
{
 int seat[30]={101,105,110,115,120};
 int status[30]={0,0,0,0,0};
  int n=5,choice,id;
  int i,low,high,mid,found;

  while(1)
  {
    printf("1.Insert seat\n");
    printf("2.Search seat\n");
    printf("3.Delete seat\n");
    printf("4.Reserve seat\n");
    printf("5.Cancel Reservation\n");
    printf("6.show Available seat\n");
    printf("7.show reseved seats\n");
    printf("Exit\n");
    printf("Enter choice:");
    scanf("%d",&choice);
    if(choice == 1)
    {
        printf("Enter seat ID:");
        scanf("%d",&id);
        i=n-1;
        while(i>=0 && seat[i]>id)
        {
            seat[i+1]=seat[i];
            status[i+1]=status[i];
            i--;
        }
        seat[i+1]=id;
        status[i+1]=0;
        n++;
        printf("Seat Added\n");
    }
    else if(choice == 2)
    {
        printf("Enter seat ID:");
        scanf("%d",&id);
        low=0;
        high=n-1;
        found=-1;
        while(low<=high)
        {
            mid=(low+high)/2;
            if(seat[mid]==id)
            {
                found=mid;
                break;

            }
            else if(seat[mid]<id)
                low=mid+1;
            else
                high=mid-1;
        }
        if(found != -1)
        {
            if(status[found] == 0)
            printf("Available\n");
            else
            {

                printf("Reserved\n");
            }
        }
        else
        {

            printf("seat Not Found\n");
        }
    }
    else if (choice == 3)
    {
        printf("Enter seat ID:");
        scanf("%d",&id);
        for(i=0;i<n;i++)
        {
            if(seat[i]==id)
                break;
        }
        if(i<n)
        {
            for(;i<n-1;i++)
            {
                seat[i]=seat[i+1];
                status[i]=status[i+1];
            }
            n--;
            printf("Seat Deleted\n");
        }
        else
            printf("Seat Not Found\n");
    }
    else if(choice == 4)
    {
      printf("Enter seat ID:");
      scanf("%d",&id);
      for(i=0;i<n;i++)
      {
          if(seat[i]==id)
            break;
      }
      if(i==n)
        printf("seat Not Found\n");
      else if(status[i]==1)
        printf("Already Reserved\n");
      else
      {
          status[i]=1;
          printf("Seat Reserved\n");
      }
    }
    else if(choice == 5)
    {
        printf("Enter seat ID:");
        scanf("%d",&id);
        for(i=0;i<n;i++)
        {
            if(seat[i]==id)
                break;
        }
        if(i==n)
        printf("seat NOt Found\n");
        else if(status[i]==0)
           printf("seat is Already Available\n");
           else
           {
               status[i]=0;
               printf("Reservation cancelled\n");
           }

    }
    else if (choice == 6)
    {
        printf("\nAvailable seats:");

    for(i=0;i<n;i++)
    {
        if(status[i]==0)
            printf("%d ",seat[i]);
    }
    printf("\n");
  }
  else if(choice == 7)
  {
      printf("\nReserved seats:");
      for(i=0;i<n;i++)
      {
          if(status[i]==1)
            printf("%d",seat[i]);
      }
      printf("\n");
  }
 else if (choice == 8)
 {
     printf("Thank you\n");
     break;
 }
   else
   {
     printf("Invalid choice\n");
    }
  }
 return 0;
}
