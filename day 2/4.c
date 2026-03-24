#include <stdio.h>

void remove_duplicates(int arr[], int size, int uniq[], int *uniq_size){
    *uniq_size=1;
    uniq[0]=arr[0];
    
    for(int i=1; i<size; i++){
        int is_duplicate=0;
        for(int j=0; j<*uniq_size; j++){
            if(arr[i]==uniq[j]){
                is_duplicate=1;
                break;
            }
        }
        if(!is_duplicate){
            uniq[*uniq_size]=arr[i];
            (*uniq_size)++;
        }
    }
}

int main(){
    int size=0, uniq_size=1;
    scanf("%d",&size);
    int arr[size];
    
    int uniq[size];
    //write elements size times.
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    //call function
    remove_duplicates(arr, size, uniq, &uniq_size);
    //print the uniq elements:
    printf("After removing duplicates: ");
    for(int i=0; i<uniq_size; i++){
        printf("%d \t\n",uniq[i]);
    }
    
    return 0;
}