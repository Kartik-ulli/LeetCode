
long long removeZeros(long long n) {
    long long temp=0,temp2=0;
    while(n>0){
        int rem=n%10;
        if(rem!=0){
        temp=(temp*10)+rem;
        }
        n/=10;
    }
    while(temp>0){
        temp2=(temp2*10)+temp%10;
        temp/=10;
    }
    return temp2;
}