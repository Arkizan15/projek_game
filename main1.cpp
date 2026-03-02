#include <iostream>
using namespace std;


int main() {
    int i;
    int j;       
    
    for (i=0;i<3;i++)
    {
        for (j=0;j<3;j++)
        {
            cout << "data [",i,",",j,"] = ";
            cin >> data[i][j];    
        }    
    } 
    
    for (i=0;i<3;i++)
    {
        for (j=0;j<3;j++)
        {
            cout << "data [",i,",",j,"] = ",data[i][j];    
        }    
    }      
    
}
