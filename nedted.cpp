/*#include <iostream>
using namespace std;

int main() {
    int num = 0;

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
        	
        	
            cout << num++ << endl;
        }
    }

    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
    int num = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (i == j) 
			  
                cout << num++ << " ";
            else
                cout << "   ";  
        }
        cout << endl;
    }

    return 0;
}*/

/*#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < n - i -1; j++) {
        	
            if (i <= j)   
            
                cout <<"  1";
                
            else
                cout << "   "; 
        }
        cout << endl;
    }

    return 0;
}*/

#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 0; i < n; i++) {
        for (int s = 0; s < n - i - 1; s++)  
            cout << "   ";

        for (int j = 0; j <= i; j++)         
            cout << " 1 ";

        cout << endl;
    }

    return 0;
}




