#pragma once
#include <iostream>
using std::cout;

enum ToolsLevel {
    TOOL_NONE,
    WOODEN, STONE,
    COPPER, IRON,
    GOLD, DIAMOND };
enum ResourcesType {
    WOOD, PLANKS,
    COBBLESTONR, COAL,
    COPPER_ORE, COPPER_INGOT,
    IRON_ORE, IRON_INGOT,
    GOLD_ORE, GOLD_INGOT,
    DIAMONDS, RES_NONE };
enum ItemsType {
    POTION_1, POTION_2, POTION_3,
    ITEMS_NONE
};

class Resources {
protected:
    int wood = 0;
    int planks = 0;
    int cobblestone = 0;
    int coal = 0;
    int copper_ore = 0;
    int copper_ingot = 0;
    int iron_ore = 0;
    int iron_ingot = 0;
    int gold_ore = 0;
    int gold_ingot = 0;
    int diamonds = 0;

public:
    void ShowResources()const;
    int getResource(ResourcesType res)const;
    void setResource(ResourcesType res, int count);
    void addResource(ResourcesType res, int count = 1);
    bool useResource(ResourcesType res, int count = 1);

    /*
    int getWood        () const { return wood;        }
    int getPlanks      () const { return planks;      }
    int getCobblestone () const { return cobblestone; }
    int getCoal        () const { return coal;        }
    int getCopperOre   () const { return copper_ore;  }
    int getCopper      () const { return copper;      }
    int getIronOre     () const { return iron_ore;    }
    int getIron        () const { return iron;        }
    int getGoldOre     () const { return gold_ore;    }
    int getGold        () const { return gold;        }
    int getDiamonds    () const { return diamonds;    }

    void useWood        ( int        wood ) { if ( this->wood        >=        wood ) this->wood        -=        wood; }
    void usePlanks      ( int      planks ) { if ( this->planks      >=      planks ) this->planks      -=      planks; }
    void useCobblestone ( int cobblestone ) { if ( this->cobblestone >= cobblestone ) this->cobblestone -= cobblestone; }
    void useCoal        ( int        coal ) { if ( this->coal        >=        coal ) this->coal        -=        coal; }
    void useCopperOre   ( int  copper_ore ) { if ( this->copper_ore  >=  copper_ore ) this->copper_ore  -=  copper_ore; }
    void useCopper      ( int      copper ) { if ( this->copper      >=      copper ) this->copper      -=      copper; }
    void useIronOre     ( int    iron_ore ) { if ( this->iron_ore    >=    iron_ore ) this->iron_ore    -=    iron_ore; }
    void useIron        ( int        iron ) { if ( this->iron        >=        iron ) this->iron        -=        iron; }
    void useGoldOre     ( int    gold_ore ) { if ( this->gold_ore    >=    gold_ore ) this->gold_ore    -=    gold_ore; }
    void useGold        ( int        gold ) { if ( this->gold        >=        gold ) this->gold        -=        gold; }
    void useDiamonds    ( int    diamonds ) { if ( this->diamonds    >=    diamonds ) this->diamonds    -=    diamonds; }
    

    void setWood        ( int        wood ) { this->wood        =        wood; }
    void setPlanks      ( int      planks ) { this->planks      =      planks; }
    void setCobblestone ( int cobblestone ) { this->cobblestone = cobblestone; }
    void setCoal        ( int        coal ) { this->coal        =        coal; }
    void setCopperOre   ( int  copper_ore ) { this->copper_ore  =  copper_ore; }
    void setCopper      ( int      copper ) { this->copper      =      copper; }
    void setIronOre     ( int    iron_ore ) { this->iron_ore    =    iron_ore; }
    void setIron        ( int        iron ) { this->iron        =        iron; }
    void setGoldOre     ( int    gold_ore ) { this->gold_ore    =    gold_ore; }
    void setGold        ( int        gold ) { this->gold        =        gold; }
    void setDiamonds    ( int    diamonds ) { this->diamonds    =    diamonds; }
    */
};
