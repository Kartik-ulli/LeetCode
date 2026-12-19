int longestContinuousSubstring(char* s) {
    int left=0;
    int len=strlen(s);
    if(len==1){
        return 1;
    }
    int right=1;
    int curmax=0,max=0;
    while(right<len){
        if(s[right-1]+1==s[right]){
            right++;
        }else{
            left=right;
            right++;
        }
        curmax=right-left;
        if(curmax>max){
            max=curmax;
        }
    }
    return max;
}