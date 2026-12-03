// LeetCode 412 - Fizz Buzz
char** fizzBuzz(int n, int* returnSize) {
    int i;
    char** answer = malloc(n * sizeof(char*));
    for(i = 1;i<=n;i++){
        answer[ i -1] = malloc(n * sizeof(char*));
        if(i%3==0 && i%5==0){
            sprintf(answer[i -1],"FizzBuzz");
        }
        else if(i%3==0){
            sprintf(answer[i -1],"Fizz");
        }
        else if(i%5==0){
            sprintf(answer[i -1],"Buzz");
        }
        else{
            sprintf(answer[i - 1],"%d" ,i);
        }
    }
   
    *returnSize = n;
    return answer;
}
