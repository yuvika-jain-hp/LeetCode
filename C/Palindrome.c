#include<stdbool.h>
#include<math.h>
bool isPalindrome(int x)
{
    //lenght calculation of x
    int count=0;
    int temp=x;
    while(temp!=0){
        temp=(temp-(temp%10))/10;
        count++;
    }
    //palindrome check
    if(x>=0){
        int temp2 = 0;
        temp = x;
        for (int i = 0; i < count; i++)
        {
            temp2 += (temp % 10) * pow(10, count - i - 1);
            temp /= 10;
        }
        if (temp2 == x)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    else{
        return 0;
    }
}