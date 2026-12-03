#include "Crafting.h"

void Crafting::craft() {
    int craftChoice = 0;
    cout << "| You can craft:\n";
    cout << "| 1. 4 planks <- 1 wood\n";
    cout << "| 0. Back\n";
    cout << "| Enter choice:";
    try {
        if (! (cin >> craftChoice))
            throw exception("Invalid input!");
    }
    catch (const exception& ex) {
        cout << "| Error: " << ex.what() << '\n';
    }
}

void Crafting::smelt() {

}

void Crafting::craftTool() {

}
