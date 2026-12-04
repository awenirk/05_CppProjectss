#include "Shop.h"

void Shop::Menu(Hero& hero) {
    int choice = -1;

    while (choice != 0) {
        Clear();
        cout << "| -=-=-=-=- Shop -=-=-=-=-\n";
        cout << "| Your coins: " << hero.getCoins() << '\n';
        cout << "| 1. Buy items\n";
        cout << "| 2. Sell resources\n";
        cout << "| 3. Buy tools\n";
        cout << "| 0. Back\n";
        cout << "| Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        switch (choice) {
        case 0: Clear(); return;
        case 1: BuyNewItem(hero); break;
        case 2: SellItem(hero); break;
        case 3: BuyTool(hero); break;
        default: cout << "| Invalid choice!\n"; break;
        }
    }
}

void Shop::BuyNewItem(Hero& hero) {
    ResourcesType resources[] = {
        WOOD,
        PLANKS,
        COBBLESTONR,
        COAL,
        COPPER_ORE,
        COPPER_INGOT,
        IRON_ORE,
        IRON_INGOT,
        GOLD_ORE,
        GOLD_INGOT,
        DIAMONDS
    };
    string names[] = {
        "Wood",
        "Planks",
        "Cobblestone",
        "Coal",
        "Copper Ore",
        "Copper Ingot",
        "Iron Ore",
        "Iron Ingot",
        "Gold Ore",
        "Gold Ingot",
        "Diamonds"
    };
    int prices[] = {
        2, 4, 2, 6, 8, 16, 12, 24, 20, 40, 60
    };
    const int resourceCount = 11;

    while (true) {
        Clear();
        cout << "| -=-=-=-=- Buy Resources -=-=-=-=-\n";
        cout << "| Your coins: " << hero.getCoins() << '\n';

        for (int i = 0; i < resourceCount; i++) {
            cout << "| " << i + 1 << ". "
                << names[i] << " | Price: "
                << prices[i] << " coins\n";
        }

        cout << "| 0. Back\n";
        cout << "| Enter your choice: ";

        int choice;

        if (!(cin >> choice)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (choice == 0) { Clear(); return; }

        if (choice < 1 || choice > resourceCount) {
            cout << "| Invalid choice!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }
        int selected = choice - 1;

        cout << "| How many " << names[selected]
            << " do you want to buy?\n";
        cout << "| Enter amount: ";
        int amount;

        if (!(cin >> amount)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (amount < 1) {
            Clear();
            cout << "| Invalid amount!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (amount > hero.getCoins() / prices[selected]) {
            Clear();
            cout << "| Not enough coins!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        int totalPrice = amount * prices[selected];

        if (hero.spendCoins(totalPrice)) {
            hero.AddResources(resources[selected], amount);
            Clear();
            cout << "| Successfully bought "
                << amount << " " << names[selected] << "!\n";
            cout << "| Spent " << totalPrice << " coins!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }
    }
}

void Shop::SellItem(Hero& hero) {
    ResourcesType resources[] = {
        WOOD,
        PLANKS,
        COBBLESTONR,
        COAL,
        COPPER_ORE,
        COPPER_INGOT,
        IRON_ORE,
        IRON_INGOT,
        GOLD_ORE,
        GOLD_INGOT,
        DIAMONDS
    };
    string names[] = {
        "Wood",
        "Planks",
        "Cobblestone",
        "Coal",
        "Copper Ore",
        "Copper Ingot",
        "Iron Ore",
        "Iron Ingot",
        "Gold Ore",
        "Gold Ingot",
        "Diamonds"
    };
    int prices[] = {
        1, 2, 1, 3, 4, 8, 6, 12, 10, 20, 30
    };
    const int resourceCount = 11;

    while (true) {
        int availableResources[resourceCount];
        int visibleCount = 0;
        Clear();
        cout << "| -=-=-=-=- Sell Resources -=-=-=-=-\n";
        cout << "| Your coins: " << hero.getCoins() << '\n';

        for (int i = 0; i < resourceCount; i++) {
            int amount = hero.GetResource(resources[i]);

            if (amount > 0) {
                availableResources[visibleCount] = i;
                visibleCount++;

                cout << "| " << visibleCount << ". "
                    << left << setw(13) << names[i] << " x" << amount
                    << " | Price: " << prices[i] << " coins\n";
            }
        }

        if (visibleCount == 0) {
            cout << "| You have no resources to sell!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            return;
        }

        cout << "| 0. Back\n";
        cout << "| Enter your choice: ";

        int choice;

        if (!(cin >> choice)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (choice == 0) { Clear(); return; }

        if (choice < 1 || choice > visibleCount) {
            cout << "| Invalid choice!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        int selected = availableResources[choice - 1];
        int availableAmount = hero.GetResource(resources[selected]);

        cout << "| How many " << names[selected]
            << " do you want to sell? (1-" << availableAmount << "): ";

        int amount;

        if (!(cin >> amount)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (amount < 1 || amount > availableAmount) {
            cout << "| Invalid amount!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        int totalPrice = amount * prices[selected];

        if (hero.UseResources(resources[selected], amount)) {
            hero.addCoins(totalPrice);
            Clear();
            cout << "| Successfully sold " << amount
                << " " << names[selected] << "!\n";
            cout << "| Received " << totalPrice << " coins!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }
    }
}

void Shop::BuyTool(Hero& hero) {
    int toolType = -1;
    ToolsLevel levels[] = {
        WOODEN, STONE, COPPER, IRON, GOLD, DIAMOND
    };
    string levelNames[] = {
        "Wooden", "Stone", "Copper",
        "Iron", "Gold", "Diamond"
    };
    int prices[] = {
        20, 50, 100, 200, 350, 600
    };

    while (true) {
        Clear();;

        cout << "| -=-=-=-=- Buy Tools -=-=-=-=-\n";
        cout << "| Your coins: " << hero.getCoins() << '\n';
        cout << "| 1. Sword\n";
        cout << "| 2. Pickaxe\n";
        cout << "| 3. Axe\n";
        cout << "| 4. Armor\n";
        cout << "| 0. Back\n";
        cout << "| Enter your choice: ";

        if (!(cin >> toolType)) {
            cout << "| Invalid input!\n";
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        if (toolType == 0) { return; }

        if (toolType < 1 || toolType > 4) {
            cout << "| Invalid choice!\n";
            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
        }

        int levelChoice = -1;

        while (true) {
            Clear();;

            cout << "| -=-=-=-=- Select Tool Level -=-=-=-=-\n";
            cout << "| Your coins: " << hero.getCoins() << '\n';

            for (int i = 0; i < 6; i++) {
                cout << "| " << i + 1 << ". " << left
                    << setw(10) << levelNames[i]
                    << " - " << prices[i] << " coins\n";
            }

            cout << "| 0. Back\n";
            cout << "| Enter your choice: ";

            if (!(cin >> levelChoice)) {
                cout << "| Invalid input!\n";
                cin.clear();
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                cout << "| Press enter to continue...";
                (void)_getch();
                Clear();
            }

            if (levelChoice == 0)
                break;

            if (levelChoice < 1 || levelChoice > 6) {
                cout << "| Invalid choice!\n";
                cout << "| Press enter to continue...";
                (void)_getch();
                Clear();
            }

            int selected = levelChoice - 1;

            if (!hero.spendCoins(prices[selected])) {
                cout << "| Not enough coins!\n";
                cout << "| Press enter to continue...";
                (void)_getch();
                Clear();
            }

            hero.addTool(toolType, levels[selected]);

            cout << "| Successfully bought "
                << levelNames[selected] << " ";

            switch (toolType) {
            case 1: cout << "sword!\n"; break;
            case 2: cout << "pickaxe!\n"; break;
            case 3: cout << "axe!\n"; break;
            case 4: cout << "armor!\n"; break;
            }

            cout << "| Press enter to continue...";
            (void)_getch();
            Clear();
            break;
        }
    }
}
