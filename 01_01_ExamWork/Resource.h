#pragma once
#include <iostream>
using std::cout;

enum ToolsLevel { TOOL_NONE, WOODEN, STONE, COPPER, IRON, GOLD, DIAMOND };
enum ResourcesType {
    WOOD, PLANKS,
    COBBLESTONR, COAL,
    COPPERE_ORE, COPPER_INGOT,
    IRON_ORE, IRON_INGOT,
    GOLD_ORE, GOLD_INGOT,
    DIAMONDS, RES_NONE };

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

    void ShowResources()const {
        cout << "Your resources:\n";
        cout << "Wood         : " << this->wood << '\n';
        cout << "Planks       : " << this->planks << '\n';
        cout << "Cobblestone  : " << this->cobblestone << '\n';
        cout << "Coal         : " << this->coal << '\n';
        cout << "Copper ore   : " << this->copper_ore << '\n';
        cout << "Copper ingot : " << this->copper_ingot << '\n';
        cout << "Iron ore     : " << this->iron_ore << '\n';
        cout << "Iron ingot   : " << this->iron_ingot << '\n';
        cout << "Gold ore     : " << this->gold_ore << '\n';
        cout << "Gold ingot   : " << this->gold_ingot << '\n';
        cout << "Diamonds     : " << this->diamonds << '\n';
    }

    int getResource(ResourcesType res)const {
        switch (res) {
        case WOOD         : return wood;         break;
        case PLANKS       : return planks;       break;
        case COBBLESTONR  : return cobblestone;  break;
        case COAL         : return coal;         break;
        case COPPERE_ORE  : return copper_ore;   break;
        case COPPER_INGOT : return copper_ingot; break;
        case IRON_ORE     : return iron_ore;     break;
        case IRON_INGOT   : return iron_ingot;   break;
        case GOLD_ORE     : return gold_ore;     break;
        case GOLD_INGOT   : return gold_ingot;   break;
        case DIAMONDS     : return diamonds;     break;
        default: return 0; break;
        }
    }

    void addResource(ResourcesType res, int count) {
        switch (res) {
        case WOOD: this->wood += count; break;
        case PLANKS: this->planks += count; break;
        case COBBLESTONR: this->cobblestone += count; break;
        case COAL: this->coal += count; break;
        case COPPERE_ORE: this->copper_ore += count; break;
        case COPPER_INGOT: this->copper_ingot += count; break;
        case IRON_ORE: this->iron_ore += count; break;
        case IRON_INGOT: this->iron_ingot += count; break;
        case GOLD_ORE: this->gold_ore += count; break;
        case GOLD_INGOT: this->gold_ingot += count; break;
        case DIAMONDS: this->diamonds += count; break;
        default: break;
        }
    }

    int useResource(ResourcesType res, int count) {
        switch (res) {
        case WOOD         : if ( this-> wood         >= count ) this-> wood         -= count; break;
        case PLANKS       : if ( this-> planks       >= count ) this-> planks       -= count; break;
        case COBBLESTONR  : if ( this-> cobblestone  >= count ) this-> cobblestone  -= count; break;
        case COAL         : if ( this-> coal         >= count ) this-> coal         -= count; break;
        case COPPERE_ORE  : if ( this-> copper_ore   >= count ) this-> copper_ore   -= count; break;
        case COPPER_INGOT : if ( this-> copper_ingot >= count ) this-> copper_ingot -= count; break;
        case IRON_ORE     : if ( this-> iron_ore     >= count ) this-> iron_ore     -= count; break;
        case IRON_INGOT   : if ( this-> iron_ingot   >= count ) this-> iron_ingot   -= count; break;
        case GOLD_ORE     : if ( this-> gold_ore     >= count ) this-> gold_ore     -= count; break;
        case GOLD_INGOT   : if ( this-> gold_ingot   >= count ) this-> gold_ingot   -= count; break;
        case DIAMONDS     : if ( this-> diamonds     >= count ) this-> diamonds     -= count; break;
        default: return 0; break;
        }
    }


    /*
    // Писав все це ручками, а клод сказав шо можна просто через свічі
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
