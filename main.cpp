#include <iostream>

using namespace std;

int main() {

     string tree_double =
          R"(
         *         *
        ***       ***
       *****     *****
      *******   *******
     ********* *********
         *         *
         *         *
         *         *
     )";

     string house =
          R"(
        /\
       /  \
      /    \
     /______\
     |      |
     |  __  |
     |  ||  |
     |__||__|
     )";

     cout << tree_double << endl;
     cout << house << endl;

     getchar();
     return 0;
}