#include <iostream>
#include <string>
#include <sstream>
#include <vector>

using namespace std;

/*int main(){
    // Create s concatenation of strings and numbers, define ostringstream
    ostringstream oss;
    
    // assign characters to oss variable
    oss << "string" << 1;

    // must convert to string in order to be outputted/ cout'ed
    string out = oss.str();

    cout << out;

    return 0;
}*/

string vecToString(vector<int> v){
    ostringstream oss;
    oss << "[";

    for (size_t i = 0; i < v.size(); i++){
        oss << v.at(i);
        if (i < v.size() - 1) oss << ", ";  // only add comma if not last
    }
    oss << "]";
    return oss.str();
}

int main (){

    vector<int> v{2,67,69};
    cout << vecToString(v) << endl;

    vector<int> v2{1,2,3};
    cout << vecToString(v2) << endl;

    return 0;
}