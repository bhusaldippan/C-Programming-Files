#include <stdio.h>

// void main() {
//     int i,j;

//     for (i = 1; i <= 5; i++) {
//         for (j=1; j<=i; j++) {
//             printf("%d \t", 1);
//         }
//         printf("\n");
//     }
// }
//Output
// 1 
// 1       1 
// 1       1       1 
// 1       1       1       1 
// 1       1       1       1       1 

// void main() {
//     int i,j;
//     for (i = 1; i <= 5; i++){
//         for (j = 1; j <= 5; j++) {
//             printf("%d \t", 5);
//         }
//         printf("\n");
//     }
// }
//Output :
// 5       5       5       5       5 
// 5       5       5       5       5 
// 5       5       5       5       5 
// 5       5       5       5       5 
// 5       5       5       5       5 

// void main() {
//     int i,j;
//     for (i = 5; i >= 0; i--) {
//         for (j = 5; j >= i; j--) {
//             printf("%d \t", i);
//         }
//         printf("\n");
//     }
// }
// output
// 5 
// 4       4 
// 3       3       3 
// 2       2       2       2 
// 1       1       1       1       1 
// 0       0       0       0       0       0    

// void main() {
//     int i,j;
//     for (i = 5; i >= 0; i--) {
//         for (j = 5; j >= i; j--) {
//             printf("%d \t", j);
//         }
//         printf("\n");
//     }
// }

// output 
// 5 
// 5       4 
// 5       4       3 
// 5       4       3       2 
// 5       4       3       2       1 
// 5       4       3       2       1       0 

// assignment
//                 *
//             *   *   * 
//         *   *   *   *   *        
//     *    *  *   *   *   *   *  
//         *   *   *   *   *
//             *   *   *
//                *  *  
                    // *

void main() {
    char design= '*';
    int First_row = 4, i, j,k; 
    for (i = 1; i <= First_row; i++) {
        for (j = 1; j <= First_row - i; j++) {
            printf(" ");
        }
        for (k = 1; k <= (2 * i -1); k++) {
            printf("%c", design);
        }
        printf("\n");
    }

    for (i = First_row - 1; i >= 1; i--) {
        for (j = 1; j <= First_row - i; j++) {
            printf(" ");
        }
        for (k =1; k <=(2 * i) - 1; k++){
            printf("%c", design);
        }

        printf("\n");
    }
    
    
}

