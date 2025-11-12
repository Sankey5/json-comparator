#include<iostream>
#include"util/jsonFile.hpp"

using namespace std;

int main(int argc, char *argv[]) {
  
  if (argc != 3) {
    cout << "Incorrect number of arguments. Expected: ./comparator [file path 1] [file path 2]" << endl;
    return -1;
  }

  // Open file 1
  string jsonStr1 = openJsonFile(argv[1]);
  // Open file 2
  string jsonStr2 = openJsonFile(argv[2]);

  cout << "File 1 contents:\n" << jsonStr1 << endl;
  cout << "File 2 contents:\n" << jsonStr2 << endl;

  // Convert strings into classes
  
}