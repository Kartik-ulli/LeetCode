bool checkDivisibility(int n) {
    int temp=n,sum=0,por=1,rem;
    while(temp>0){
        rem=temp%10;
        sum+=rem;
        por*=rem;
        temp/=10;
    }
    if(n%(sum+por)==0){
        return true;
    }
    return false;
}