# include <stdio.h>

int main(void){

    int arr[5] = {1,2,3,4,5};
    int *ptr = arr; // Pointer pointing to our array.

    printf("----SIZE OF EXPERIMENTS------\n");
    //int size_arr = sizeof(arr);
    printf("sizeof(arr) == %zu\n",sizeof(arr)); // Size of the array.  4 * 5 = 20
    printf("sizeof(arr[0]) == %zu\n",sizeof(arr[0])); // Size of element 0 in the array
    printf("element count == %zu\n",sizeof(arr)/sizeof(arr[0])); // Size/ variable type size = element count
    printf("sizeof(ptr) == %zu\n",sizeof(ptr)); // Size of the address of the array.
    printf("sizeof(*ptr) == %zu\n",sizeof(*ptr)); // Pointer Decay occurs, the array gets demoted to it's first term and thus size of *ptr is only the size of an int. 

}

// 1. Correct idiom is size/size of variable type.
// 2. Sizeof is inconsistent outside of functions where the array technically does not exist.
// 3. You must send the lenght as a parameter & you must calculate lenght in main.