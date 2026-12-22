char* shortestBeautifulSubstring(char* s, int k) {
    
    int len=strlen(s);
    int left=0,right=0,cur=0,result=1000 ,indmin=0,indmax=0;
    for(left=0;left<len;left++){
        if (s[left] == '0') continue;
        right=left;
        int cnt=0;
    while(right<len && cnt<k){
        if(s[right]=='1'){
            cnt++;  
            }
        right++;
        }
        if(k==cnt){
        cur=right-left;
        if(result>cur){
            indmin=left;
            indmax=right-1;
            result=cur;
        }else if(cur==result){
            if(strncmp(&s[left],&s[indmin],cur)<0){
                indmin=left;
                indmax=right-1;
            }
        }
        }
    }
    
    if(result==1000){
        return "";
    }
    char * res=(char *) malloc((result+1)*sizeof(char));
    int j=0;
    for(int i=indmin;i<=indmax;i++){
        res[j++]=s[i];
    }
    res[j]='\0';
    return res;
}