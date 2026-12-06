bool checkGoodInteger(int n) {
    int ss=0,ds=0,rem;
    while(n>0){
        rem=n%10;
        ss+=(rem*rem);
        ds+=rem;
        n/=10;
    }    
    return (ss-ds)>=50;
}