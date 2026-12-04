int sum(int value){
    int temp=0;
    while(value>0){
        temp+=value%10;
        value/=10;
    }
    return temp;
}
int largestInteger(int n, int s) {
    int max=0;
    for(int i=0;i<n;i++){
        max=(max*10)+9;
    }
    for(int i=max;i>=0;i--){
        if(sum(i)==s){
            return i;
        }
    }
    return -1;
}