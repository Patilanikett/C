#include <stdio.h>

int main() {
    
    char ch = 'A';
    char *cptr = &ch; 
    printf("ch = %c\n", *cptr);

   
    float f1 = 3.14f;
    float *fptr = &f1; 
    printf("f1 = %.2f\n", *fptr);

   
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int *iptr = arr; 
    printf("First array element via pointer = %d\n", *iptr);

    
    int num = 10;
    int *num_ptr = &num;
    printf("num = %d, address of num = %p\n", num, (void*)num_ptr);

    return 0;
}