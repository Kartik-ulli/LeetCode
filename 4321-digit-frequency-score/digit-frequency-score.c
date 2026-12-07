int digitFrequencyScore(int n) {
    int arr[10]={0};
    int sum=0;
    while(n>0){
        arr[n%10]++;
        n/=10;
    }
    for(int i=0;i<10;i++){
        if(arr[i]!=0){
            sum+=(i*arr[i]);
        }
    }
    return sum;
}