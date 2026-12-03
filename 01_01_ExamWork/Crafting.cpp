#include "Crafting.h"

Crafting::Crafting(Hero& h) : hero(h) {}

void Crafting::craft() {
    int craftChoice = -1;
    #pragma region couts
    cout << "| -=-=-=-=-=- You can craft: -=-=-=-=-=-\n";
    cout << "| 1.  4 planks           <- 1 wood\n";
    cout << "| -=-=-=-=-=-=-  Pickaxes:  -=-=-=-=-=-\n";
    cout << "| 2.  1 Wooden pickaxe   <- 2 planks, 3 wood\n";
    cout << "| 3.  1 Stone pickaxe    <- 2 planks, 5 cobblestone\n";
    cout << "| 4.  1 Copper pickaxe   <- 3 planks, 5 copper ingot\n";
    cout << "| 5.  1 Iron pickaxe     <- 3 planks, 7 iron ingot\n";
    cout << "| 6.  1 Gold pickaxe     <- 3 planks, 7 gold ingot\n";
    cout << "| 7.  1 Diamond pickaxe  <- 4 planks, 9 diamonds\n";
    cout << "| -=-=-=-=-=-=-=-  Axes:  -=-=-=-=-=-=-\n";
    cout << "| 8.  1 Wooden axe       <- 3 planks, 3 wood\n";
    cout << "| 9.  1 Stone axe        <- 3 planks, 5 cobblestone\n";
    cout << "| 10. 1 Copper axe       <- 3 planks, 5 copper ingot\n";
    cout << "| 11. 1 Iron axe         <- 3 planks, 7 iron ingot\n";
    cout << "| 12. 1 Gold axe         <- 3 planks, 7 gold ingot\n";
    cout << "| 13. 1 Diamond axe      <- 4 planks, 9 diamonds\n";
    cout << "| -=-=-=-=-=-=-  Swords:  -=-=-=-=-=-\n";
    cout << "| 14. 1 Wooden sword     <- 2 planks, 2 wood\n";
    cout << "| 15. 1 Stone sword      <- 2 planks, 3 cobblestone\n";
    cout << "| 16. 1 Copper sword     <- 2 planks, 3 copper ingot\n";
    cout << "| 17. 1 Iron sword       <- 2 planks, 5 iron ingot\n";
    cout << "| 18. 1 Gold sword       <- 2 planks, 5 gold ingot\n";
    cout << "| 19. 1 Diamond sword    <- 3 planks, 7 diamonds\n";
    cout << "| -=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
    cout << "| 0.  Back\n";
    #pragma endregion

    do {
        cout << "| Enter your choice: ";
        try {
            if (!(cin >> craftChoice))
                throw std::invalid_argument("Invalid input!");
            if (craftChoice != 0 and (craftChoice < 1 or craftChoice > 19))
                throw std::out_of_range("Number must be between 1 and 19!");
        }
        catch (const exception& e) {
            cout << "| Error! " << e.what() << '\n';
            cin.clear();
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            craftChoice = -1;
            cout << "| ";
            RoundCout(". . .", 500, 0);
        }
    } while (craftChoice != 0 and (craftChoice < 1 or craftChoice > 19));

    #pragma region Switch
    switch (craftChoice) {
    case 0: Clear(); return;
    case 1:
        if (HasResource(WOOD, 1)) {
            hero.UseResources(WOOD);
            hero.AddResources(PLANKS, 4);
            hero.addXpToHero(10);
            cout << "| Crafted 4 planks!\n"; }
        else { cout << "| Not enough resources!\n"; } break;
    case 2:
        if (HasResource(PLANKS, 2) and HasResource(WOOD, 3)) {
            hero.UseResources(PLANKS, 2);
            hero.UseResources(WOOD, 3);
            hero.setTool(2, WOODEN);
            hero.addXpToHero(15);
            cout << "| Crafted 1 Wooden pickaxe!\n"; }
        else { cout << "| Not enough resources!\n"; } break;
    case 3:
        if (HasResource(PLANKS, 2) and HasResource(COBBLESTONR, 5)) {
            hero.UseResources(PLANKS, 2);
            hero.UseResources(COBBLESTONR, 5);
            hero.setTool(2, STONE);
            hero.addXpToHero(20);
            cout << "| Crafted 1 Stone pickaxe!\n"; }
        else { cout << "| Not enough resources!\n"; } break;
    case 4:
        if (HasResource(PLANKS, 3) and HasResource(COPPER_INGOT, 5)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(COPPER_INGOT, 5);
            hero.setTool(2, COPPER);
            hero.addXpToHero(25);
            cout << "| Crafted 1 Copper pickaxe!\n"; }
        else { cout << "| Not enough resources!\n"; } break;
    case 5:
        if (HasResource(PLANKS, 3) and HasResource(IRON_INGOT, 7)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(IRON_INGOT, 7);
            hero.setTool(2, IRON);
            hero.addXpToHero(30);
            cout << "| Crafted 1 Iron pickaxe!\n"; }
        else { cout << "| Not enough resources!\n"; } break;
    case 6:
        if (HasResource(PLANKS, 3) and HasResource(GOLD_INGOT, 7)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(GOLD_INGOT, 7);
            hero.setTool(2, GOLD);
            hero.addXpToHero(40);
            cout << "| Crafted 1 Gold pickaxe!\n"; }
        else {cout << "| Not enough resources!\n"; } break;
    case 7:
        if (HasResource(PLANKS, 4) and HasResource(DIAMONDS, 9)) {
            hero.UseResources(PLANKS, 4);
            hero.UseResources(DIAMONDS, 9);
            hero.setTool(2, DIAMOND);
            hero.addXpToHero(50);
            cout << "| Crafted 1 Diamond pickaxe!\n"; }
        else { cout << "| Not enough resources!\n"; } break;
    case 8:
        if (HasResource(PLANKS, 3) and HasResource(WOOD, 3)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(WOOD, 3);
            hero.setTool(3, WOODEN);
            hero.addXpToHero(15);
            cout << "| Crafted 1 Wooden axe!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 9:
        if (HasResource(PLANKS, 3) and HasResource(COBBLESTONR, 5)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(COBBLESTONR, 5);
            hero.setTool(3, STONE);
            hero.addXpToHero(20);
            cout << "| Crafted 1 Stone axe!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 10:
        if (HasResource(PLANKS, 3) and HasResource(COPPER_INGOT, 5)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(COPPER_INGOT, 5);
            hero.setTool(3, COPPER);
            hero.addXpToHero(25);
            cout << "| Crafted 1 Copper axe!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 11:
        if (HasResource(PLANKS, 3) and HasResource(IRON_INGOT, 7)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(IRON_INGOT, 7);
            hero.setTool(3, IRON);
            hero.addXpToHero(30);
            cout << "| Crafted 1 Iron axe!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 12:
        if (HasResource(PLANKS, 3) and HasResource(GOLD_INGOT, 7)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(GOLD_INGOT, 7);
            hero.setTool(3, GOLD);
            hero.addXpToHero(40);
            cout << "| Crafted 1 Gold axe!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 13:
        if (HasResource(PLANKS, 4) and HasResource(DIAMONDS, 9)) {
            hero.UseResources(PLANKS, 4);
            hero.UseResources(DIAMONDS, 9);
            hero.setTool(3, DIAMOND);
            hero.addXpToHero(50);
            cout << "| Crafted 1 Diamond axe!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 14:
        if (HasResource(PLANKS, 2) and HasResource(WOOD, 2)) {
            hero.UseResources(PLANKS, 2);
            hero.UseResources(WOOD, 2);
            hero.setTool(1, WOODEN);
            hero.addXpToHero(15);
            cout << "| Crafted 1 Wooden sword!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 15:
        if (HasResource(PLANKS, 2) and HasResource(COBBLESTONR, 3)) {
            hero.UseResources(PLANKS, 2);
            hero.UseResources(COBBLESTONR, 3);
            hero.setTool(1, STONE);
            hero.addXpToHero(20);
            cout << "| Crafted 1 Stone sword!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 16:
        if (HasResource(PLANKS, 2) and HasResource(COPPER_INGOT, 3)) {
            hero.UseResources(PLANKS, 2);
            hero.UseResources(COPPER_INGOT, 3);
            hero.setTool(1, COPPER);
            hero.addXpToHero(25);
            cout << "| Crafted 1 Copper sword!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 17:
        if (HasResource(PLANKS, 2) and HasResource(IRON_INGOT, 5)) {
            hero.UseResources(PLANKS, 2);
            hero.UseResources(IRON_INGOT, 5);
            hero.setTool(1, IRON);
            hero.addXpToHero(30);
            cout << "| Crafted 1 Iron sword!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 18:
        if (HasResource(PLANKS, 2) and HasResource(GOLD_INGOT, 5)) {
            hero.UseResources(PLANKS, 2);
            hero.UseResources(GOLD_INGOT, 5);
            hero.setTool(1, GOLD);
            hero.addXpToHero(40);
            cout << "| Crafted 1 Gold sword!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    case 19:
        if (HasResource(PLANKS, 3) and HasResource(DIAMONDS, 7)) {
            hero.UseResources(PLANKS, 3);
            hero.UseResources(DIAMONDS, 7);
            hero.setTool(1, DIAMOND);
            hero.addXpToHero(50);
            cout << "| Crafted 1 Diamond sword!\n";
        }
        else { cout << "| Not enough resources!\n"; } break;
    default: break;
    }
    #pragma endregion

    cout << "| Press enter to continue...";
    _getch();
    Clear();
}

bool Crafting::HasResource(ResourcesType type, int amount) {
    return hero.GetResource(type) >= amount;
}

void Crafting::smelt() {

}

void Crafting::craftTool() {

}
