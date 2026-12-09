#include <bits/stdc++.h>
using namespace std;

int main() {
/*
TWO DIM ARRAY ND PRINTING ✅
FIND OUT SUM OF ALL ELEMENTS IN 2D ARRAY✅
FIND ADDITION OF ALL EVEN ELEMENTS AND ALL THE ODD ELEMENTS IN 2D ARRAY✅
FIND BIGGEST ELEMENT IN 2D ARRAY✅
SMALLEST ELEMENT IN 2D ARRAY✅
ADDITION OF TWO 2D ARRAYS ✅
TRANSPOSE OF 2D ARRAY✅
MULTIPLICATION OF TWO 2D ARRAYS ⭐⭐⭐⭐⭐ ✅✅
*/

/*
int n;
cin>>n;
int arr[n][n];

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cin>>arr[i][j];}
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}



int n;
cin>>n;
int arr[n][n],crr[n][n],sum[n][n];
cout<<"Matrix A: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cin>>arr[i][j];
    }
}
cout<<"Matrix B: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cin>>crr[i][j];
    }
}

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        sum[i][j] = arr[i][j] + crr[i][j];
    }
}
cout<<"Sum of  Matrix A & Matrix B: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<sum[i][j]<<" ";
    }
    cout<<endl;
}

int n{},eve{},odd{};
cin>>n;
int A[n][n];
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cin>>A[i][j];
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(A[i][j]%2 ==0){
            eve += A[i][j];
        }else{
            odd += A[i][j];
        }
    }
}
cout<<"Sum of Even Elements: "<<eve<<endl;
cout<<"Sum of Odd Elements: "<<odd<<endl;


int n{},big{};
cin>>n;
int A[n][n];
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cin>>A[i][j];
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
       if(A[i][j]>big){
        big[0][0] =A[i][j];
       }
    }
}
cout<<"Biggest Element: "<<big<<endl;


int n{};
cin>>n;
int A[n][n],trans[n][n];
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cin>>A[i][j];
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        trans[j][i] = A[i][j];  
    }
}
cout<<"Transpose Matrix: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<trans[i][j]<<" ";
    }
    cout<<endl;
}

}
*/

int n{},m{},a{},b{};
cout<<"order of matrix A: ";
cin>>n>>m;
cout<<"order of matrix B: ";
cin>>a>>b;
if(m == a){
int A[n][n],B[n][n],mult[n][n];
cout<<"Matrix A: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>A[i][j];
    }
}
cout<<"Matrix B: "<<endl;
for(int i=0;i<a;i++){
    for(int j=0;j<b;j++){
        cin>>B[i][j];
    }
}
cout<<"Multiplication of Matrix A & Matrix B: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<b;j++){
        mult[i][j]=0;
        for(int k=0;k<m;k++){
            mult[i][j] += A[i][k]*B[k][j];
        } cout<<mult[i][j]<<" ";
        
    }cout<<endl;
}
}else{
    cout<<"Multiplication not possible";
}}