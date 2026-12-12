#include <cassert>
#include <vector>
std::vector<int> reservoir(const std::vector<int>&, std::size_t, unsigned);
int main() { auto sample = reservoir({1, 2, 3, 4}, 2, 1); assert(sample.size() == 2); for (int v : sample) assert(v >= 1 && v <= 4); }
