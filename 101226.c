int distinct(int arr[], int n) {

    int count=1;
    int isdistinct;
    for (int i=1; i<n;i++){
        isdistinct= 1; 
        for (int j=i-1;j>=0;j--){
            if(arr[i]==arr[j]){
                isdistinct=0;
                break;
            }
        }
        if(isdistinct==1){
        count++;}
    }
    return count;
    
}