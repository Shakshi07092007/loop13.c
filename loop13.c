#include<stdio.h> 
int main(){
    int num,product=1,digit;
    printf("enter a number");
    sacnf("%d",&num);
if(num<0){
   num=-num;
}
if(num==0){
  product=0;
}else{
  while(num>0){
    digit=num%10;
    product*=digit;
    num=num/10;
}
}
printf("product of digit =%d\n",product);
return 0;
}
      