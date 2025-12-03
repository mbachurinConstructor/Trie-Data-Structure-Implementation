#include <iostream>
#include <iostream>
#include <stdlib.h>

#include "../src/trie.h"

int main(){
    Trie trie;

    int passed = 0;
    int total = 0; 

    auto check = [&](bool condition, const string &description){
        ++total;
        if(condition){
            passed++;
            cout << "OK   |" << description << "\n";
        } else{
            cout << "FAIL |"<< description << "\n";
        }
    };
    
    trie.insert("apple");
    check(trie.search("apple") == true,  "search(\"apple\")");

    check(trie.search("app") == false,   "search(\"app\")");

    check(trie.startsWith("app") == true, "startsWith(\"app\")");

    trie.insert("app");
    check(trie.search("app") == true,    "search(\"app\")");

    trie.insert("banana");
    check(trie.search("banana") == true, "search(\"banana\")");

    trie.insert("band");
    check(trie.search("band") == true,   "search(\"band\")");

    trie.insert("bandana");
    check(trie.search("bandana") == true, "search(\"bandana\")");

    check(trie.search("ban") == false,   "search(\"ban\")");

    check(trie.startsWith("ban") == true, "startsWith(\"ban\")");

    check(trie.startsWith("cat") == false, "startsWith(\"cat\")");


    // --- Summary ---
    double percent = (total == 0) ? 0.0 : (100.0 * passed / total);

    cout << "\n";
    cout << "Passed " << passed << " / " << total << " tests ("<< percent << "%)\n";

    return EXIT_SUCCESS;
}
