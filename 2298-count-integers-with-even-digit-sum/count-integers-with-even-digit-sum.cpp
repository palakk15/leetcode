class Solution {
public:
    int countEven(int num) {
        int count=0;
        int i=1;
        
        while(i<=num)
        {
            int digit=0;
            int temp=i;
            while(temp>0)
            {
                int x=temp%10;
                digit=digit+x;
                temp=temp/10;
            }
            i++;
            if(digit%2==0)
            count++;
        }
        return count;
    }
};