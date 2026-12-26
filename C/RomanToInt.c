#include<stdio.h>
#include<string.h>
int romanToInt(char *s){
    int c=0;
    int n=strlen(s);
    char key[7]={'I','V','X','L','C','D','M'};
    int val[7]={1,5,10,50,100,500,1000};
    if (s == NULL){
        return 0;
    }
    for(int i=0;i<n;i++){
        int temp1=0,temp2=0;

        if (s[i] == key[0])
            temp1 = val[0];
        else if (s[i] == key[1])
            temp1 = val[1];
        else if (s[i] == key[2])
            temp1 = val[2];
        else if (s[i] == key[3])
            temp1 = val[3];
        else if (s[i] == key[4])
            temp1 = val[4];
        else if (s[i] == key[5])
            temp1 = val[5];
        else if (s[i] == key[6])
            temp1 = val[6];

        if (s[i + 1] == key[0])
            temp2 = val[0];
        else if (s[i + 1] == key[1])
            temp2 = val[1];
        else if (s[i + 1] == key[2])
            temp2 = val[2];
        else if (s[i + 1] == key[3])
            temp2 = val[3];
        else if (s[i + 1] == key[4])
            temp2 = val[4];
        else if (s[i + 1] == key[5])
            temp2 = val[5];
        else if (s[i + 1] == key[6])
            temp2 = val[6];

        if (temp1 < temp2)
        {
            temp1 = -temp1;
        }

        c += temp1;
    }
    return c;
}