#include <iostream>

using namespace std;

int main(){

    int num;

    num=12;

    /*if(num > 4 && num < 7){
       cout << "\n\nValor aceito\n";

    }else{
        cout << "\n\nNAO aceito\n";

    }*/
    if( (num >= 3 && num <= 6) || (num > 9 && num < 15) || (num > 15 && num < 20)){
       cout << "\n\nValor aceito\n";

    }else{
        cout << "\n\nNAO aceito\n";

    }

        return 0;

}
