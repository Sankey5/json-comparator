#include<fstream>
#include<sstream>
#include<ios>
#include"jsonFile.hpp"

using namespace std;

string openJsonFile(const string filePath) {
  ifstream fileStream {filePath, ios::in};
  stringstream buffer {};

  fileStream.open(filePath, ios::in);

  if(!fileStream) {
    throw runtime_error("Unable to open file: " + filePath);
  }

  buffer << fileStream.rdbuf();

  fileStream.close();

  return buffer.str();
}