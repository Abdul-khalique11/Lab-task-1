#include<stdio.h>
int main(){

int Year;

printf("Year");
scanf("%d",&Year);

if(Year % 4==0 )
{
if(Year %100==0){
if(Year %400==0){

printf("leap Year");
}
else
{

printf("Not a leap Year");
}
}else {
printf("leap Year");
}

}
else {
printf("Not a leap Year");
}
return 0;
}

