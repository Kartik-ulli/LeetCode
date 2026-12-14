char* trafficSignal(int timer) {
    char *Green=(char *) malloc(6*sizeof(char));
    char *Red=(char *) malloc(4*sizeof(char));
    char *Orange=(char *) malloc(7*sizeof(char));
    char *In=(char *) malloc(8*sizeof(char));
    if(timer == 0){
    Green[0]='G';
    Green[1]='r';
    Green[2]='e';
    Green[3]='e';
    Green[4]='n';
    Green[5]='\0';
        return Green;
    }
    else if(timer == 30){
        Orange[0]='O';
        Orange[1]='r';
        Orange[2]='a';
        Orange[3]='n';
        Orange[4]='g';
        Orange[5]='e';
        Orange[6]='\0';
        return Orange;
    }else if(30 < timer && timer <= 90){
        Red[0]='R';
        Red[1]='e';
        Red[2]='d';
        Red[3]='\0';
        return Red;
    }else{
        In[0]='I';
        In[1]='n';
        In[2]='v';
        In[3]='a';
        In[4]='l';
        In[5]='i';
        In[6]='d';
        In[7]='\0';
        return In;
    }
        
}