int integerReplacement(unsigned int n) {
    int num = 0;
    while(n != 1)
    {
        if(n % 2 == 0) n = n/2;
        else {
            if(integerReplacement(n+1) > integerReplacement(n-1)) n = n-1 ;
            else n = n+1;
            }
        num++;
    }
    
    return num;
}