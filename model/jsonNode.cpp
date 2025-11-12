#include<string>
#include<vector>

using namespace std;

enum class NodeType {
  object, array, value, null
};

template <typename T>
class JsonNode {
  private:
    JsonNode *parent;
    NodeType type;
    vector<pair<string, JsonNode>> values;
    T value;
  public:
    
};