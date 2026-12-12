bool validDigit(int n, int x) {
    int i=0;
    do{
        if(n<10 && n==x){
            return false;
        }
        if(n%10==x){
            i++;
        }
        n/=10;
    }while(n>0);
    if(i>0){
        return true;
    }else{
        return false;
    }
}