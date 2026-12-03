// LeetCode 1672 - Richest Customer Wealth
int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int richest = 0, i , j;
    for (i = 0; i< accountsSize; i++){
        int wealth = 0;
        for(j = 0;j < *accountsColSize;j++){
            wealth += accounts[i][j];
        }
        if(wealth > richest){
            richest =  wealth;
        }
    }
    return richest;
}
