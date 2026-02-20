#include<stdio.h>
#include<math.h>

/*int main() {  //program to reverse an array
    int arr1[5]={1,2,3,4,5};
    int arr2[5];
    for(int i=4;i>=0;i--){
        for(int j=0;j<5;j++){
            arr2[j]=arr1[i];
        }
        printf("%d ", arr2[i]);
    }
    return 0;
}*/

/*int main() {  //program to find smallest number in an array using pointer
    int arr1[5]={1,2,3,4,5};
    int *ptr;
    ptr=arr1;
    int smallest=arr1[0];
    for(int i=1;i<5;i++){
        if(arr1[i]<smallest){
            smallest=*(ptr+i);
        }
    }
    printf("Smallest number in array is: %d", smallest);
    return 0;
}*/

/*int modify(int *ptr, int num);  //function prototype

int main(){    //program to add a number to an array
    int arr1[5]={1,2,3,4,5};
    int num;
    printf("Enter a number to add to the array: ");
    scanf("%d", &num);
    modify(arr1, num);
    for(int i=0;i<5;i++){
        printf("%d ", arr1[i]);
    }
} 

int modify(int *ptr, int num){  //function to add a number to an array using pinter
    for(int i=0;i<5;i++){
        ptr[i]=ptr[i]+num;
        printf("%d ", ptr[i]);
    }
}*/

/*int main() {  //program to find largest number in 5 by 5 matrice
    int arr1[5][5]={{1,2,3,4,5},
                    {6,7,8,9,10},
                    {11,12,13,14,15},
                    {16,17,18,19,20},
                    {21,22,23,24,25}};
    int largest=arr1[0][0];
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(arr1[i][j]>largest){
                largest=arr1[i][j];
            }
        }
    }
    printf("Largest number in the matrix is: %d", largest);
}*/

/*int main() {  //program to find transpose of a 4 by 4 matrix
    int arr1[4][4]={{1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16}};
    int arr2[4][4];
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            arr2[j][i]=arr1[i][j];
        }
    }
    printf("The transpose of the matrix is:\n");
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }
}*/

/* int main() {  //program to find determinant of a 3 by 3 matrix
    int arr1[3][3]={{10,8,5},
                    {12,98,87},
                    {7,8,9}};
    int determinant=0;
    determinant=arr1[0][0]*(arr1[1][1]*arr1[2][2]-arr1[1][2]*arr1[2][1])-
                arr1[0][1]*(arr1[1][0]*arr1[2][2]-arr1[1][2]*arr1[2][0])+
                arr1[0][2]*(arr1[1][0]*arr1[2][1]-arr1[1][1]*arr1[2][0]);
    printf("The determinant of the matrix is: %d", determinant);
}*/

/*int main() {  //program to interchange odd and even elements in an array
    int arr1[10]={1,2,3,4,5,6,7,8,9,10};
    int start=0;
    int end=9;
    while(start<end){
        if(arr1[start]%2==0 && arr1[end]%2!=0){
            int temp=arr1[start];
            arr1[start]=arr1[end];
            arr1[end]=temp;
            start++;
            end--;
        } else if(arr1[start]%2!=0){
            start++;
        } else {
            end--;;
    } 
    for(int i=0;i<10;i++){
         printf("%d ", arr1[i]);
    }
} return 0;
}*/

/*int main() {  //program to find if a squre matrix is symmetric or not
    int arr1[3][3]={{1,2,3},
                    {2,4,5},
                    {3,5,6}};
    int symmetric=1;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(arr1[i][j]!=arr1[j][i]){
                symmetric=0;
                break;
            }
        }
    } if(symmetric){
        printf("The matrix is symmetric");
    } else {
        printf("The matrix is not symmetric");
    }
    return 0;
}*/

/*int main() {   //progam to calculate the norm of a matrix
    int arr1[3][3]={{1,2,3},
                    {4,5,6},
                    {7,8,9}};
    int sum=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            sum=sum+arr1[i][j]*arr1[i][j];
        }
    }
    double norm=sqrt(sum);
    printf("The norm of the matrix is: %lf", norm);
    return 0;

}*/

void circularShift(int *arr1, int rows);

int main() {   //program to circularly shift the elements of an array to the left by 2 positions
    int arr1[5]={1,2,3,4,5};
    circularShift(arr1, 5);
    for(int i=0;i<5;i++){
        printf("%d ", arr1[i]);
    }
    return 0;
}

void circularShift(int *arr1, int rows){
    int temp1=arr1[0];
    int temp2=arr1[1];
    for(int i=0;i<rows;i++){
        arr1[i]=arr1[i+2];
        if(i>=rows-2){
            arr1[rows-2]=temp1;
            arr1[rows-1]=temp2;
        }
    }
    
    
}
