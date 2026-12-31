#include<iostream>
using namespace std;

void pattern1(int n) {
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void pattern2(int n) {
    for(int i=1;i<=n;i++){
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void pattern3(int n) {
    for(int i=1;i<=n;i++){
        for(int spaces=1; spaces<=n-i;spaces++){
            cout<<" ";
        }
        for (int stars=1; stars<=2*i-1;stars++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void pattern4(int n) {
    // Example: Print a 3x3 square and a hollow square
    for(int i=0;i<3;i++){
        cout<<"@";
    }
    cout<<endl;
    for(int i=0;i<1;i++){
        cout<<"@";
    }
    cout<<endl;
    for (int i = 1; i <= 3; i++) {
        if (i == 1) {
            for (int j = 1; j <= 3; j++) {
                cout << "*";
            }
        } else {
            cout << "*";
            cout << " ";
            cout << "*";
        }
        cout << endl;
    }
}

void pattern5(int n) {
    // Centered pyramid of @
    for(int i=0; i<n/2+1; i++) {
        for(int j=0; j<n/2-i; j++) cout << " ";
        for(int j=0; j<2*i+1; j++) cout << "@";
        cout << endl;
    }
    // Hollow rectangle
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 || j==0 || j==n-1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}

void pattern6(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

void pattern7(int n){

    for(int i=1;i<=n;i++){

        for(int j=1;j<=n;j++){
            cout<<j;
        }
        cout<<endl;
    }
}

void pattern8(int n){

    for(int i=1;i<=n;i++){

        for(int j=1;j<=n;j++){
            cout<<n-j+1;
        }
        cout<<endl;
    }
}


void pattern9(int n){

    int count=1;
    for(int i=1;i<=n;i++){
     
        for(int j=1;j<=n;j++){
            cout<<count;
            count++;
        }
        cout<<endl;
    }
}

void pattern10(int n){

    for(int row=1;row<=n;row++){
     
        for(int col=1;col<=row;col++){
          cout<<"*";
        }
        cout<<endl;
    }
}

void pattern11(int n){

    for(int row=1;row<=n;row++){
     
        for(int col=1;col<=row;col++){
          cout<<row;
        }
        cout<<endl;
    }
}


void pattern12(int n){
     
    int count=1;
    for(int row=1;row<=n;row++){
     
        for(int col=1;col<=row;col++){
          cout<<count;
          count++;
        }
        cout<<endl;
    }
}


void pattern13(int n){
     
    for(int row=1;row<=n;row++){
     
        for(int col=1;col<=row;col++){
          cout<<row-col+1;
        }
        cout<<endl;
    }
}


void pattern14(int n){
     
    for(int row=1;row<=n;row++){
     
        for(int col=1;col<=n;col++){

            char ch = 'A'+ row-1;
          cout<<ch;
        }
        cout<<endl;
    }
}


void pattern15(int n){
     
    for(int row=1;row<=n;row++){
     
        for(int col=1;col<=n;col++){

            char ch = 'A'+ col-1;
          cout<<ch;
        }
        cout<<endl;
    }
}

void pattern16(int n){
     
    for(int row=1;row<=n;row++){
     
        for(int col=1;col<=row;col++){

            char ch = ('A'+ row-1+1);
          cout<<ch;
        }
        cout<<endl;
    }
}



void pattern17(int n){
     
    for(int row=0;row<n;row++){
     
        for(int space=0;space<n-row-1;space++){
           cout<<" ";
        }

        for(int col=1;col<=row+1;col++){
             cout<<"*";
        }
        cout<<endl;
    }
}

void pattern18(int n){
     
    for(int row=0;row<n;row++){

        for(int col=0;col<=row;col++){
             cout<<"*";
        }
        cout<<endl;

        
    }
     
    for(int row=0;row<n;row++){

        for(int col=0;col<=n-row;col++){
            
             cout<<"*";
        }
        cout<<endl;

        
    }
}

void pattern19(int n){

    for(int row=0;row<n;row++){

        for(int space=0;space<n-row-1;space++){
           cout<<" ";
        }

        for(int col=0;col<2*row+1;col++){
            cout<<"*";
        }
    

         for(int space=0;space<n-row-1;space++){
           cout<<" ";
        }

        cout << endl;

    } 
    

}

void pattern20(int n){

    for(int row=0;row<n;row++){
         //for spaces

         for(int spaces=0;spaces<row;spaces++){
            cout<<" ";
         }

         for(int col=0; col<2*n-(2*row+1);col++){
            cout<<"*";
         }
        
         for(int spaces=0;spaces<row;spaces++){
            cout<<" ";
         }
         cout<<endl;
    

   }   
}

 void pattern21(int n){
    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            // Print * in first and middle rows
            if (row == 0 || row == 2) {
                cout << "*";
            }
            // For other rows, print * only at start and end
            else if (col == 0 || col == 4) {
                cout << "*";
            } 
            else {
                cout << " ";
            }
        }
        cout << endl;
    }
}

void pattern22(int n){
  
    for(int row=0;row<=n/2;row++){

      //spaces

      for(int spaces=0;spaces<=n/2;spaces++){
          cout<<" ";
      }

      //spaces

      for(int spaces=0;spaces<row;spaces++){
        cout<<" ";
      } 

      //@ 

      for(int col=0;col<n-(2*row);col++){
        cout<<"@";
      } 

      cout<<endl;


    }

    for(int row=0;row<n;row++){

        for(int col=0;col<n;col++){
            if(row==0 || col==0 || col==n-1){
                cout<<"*";
            } else {
                cout<<" ";
            }
        }

        cout<<endl;
    }

}

void pattern23(int n){
 
    for(int row=0; row<=n/2;row++){
     //spaces

     for(int space=0; space<n/2;space++){
        cout<<" ";
     }

     for(int space=0;space<row; space++){
        cout<<" ";
     }

     //stars 

     for(int col=0;col<n-(2*row); col++){
        cout<<"@";
     }

     cout<<endl;


    }

  for(int row=0;row<n;row++){

       for(int col=0;col<n;col++){
        if(row==0 || col==0 || col==n-1){
            cout<<"*";
        } else{
            cout<<" ";
        }
       }

           cout<<endl;
    }


}

void pattern24(int n){

  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
     
        if(i<n/2 && j<=i || i>n/2 && j<n-i || i==n/2 ){
            cout<<"*";
        } else{
            cout<<" ";
        }


    }

    if(i==n/2-1 || i==n/2+1){
        cout<<" *";
    }
    if(i==n/2){
        cout<<"***";
    }
    cout<<endl;
  }


}






int main() {
    int n;
    cout<<"Enter the number of rows you want to print"<<endl;
    cin>>n;

    // Call any pattern function you want to test:
    // pattern1(n);
    // pattern2(n);
    // pattern3(n);
    // pattern4(n);
    // pattern5(n);
   // pattern6(n);s
   //pattern7(n);
    //pattern9(n);
   // pattern10(n);
  // pattern11(n);
  pattern24(n);

    return 0;
}