#include "Resource.h"

void Resources::ShowResources() const {
    cout << "| Wood         : " << this->wood         << '\n';
    cout << "| Planks       : " << this->planks       << '\n';
    cout << "| Cobblestone  : " << this->cobblestone  << '\n';
    cout << "| Coal         : " << this->coal         << '\n';
    cout << "| Copper ore   : " << this->copper_ore   << '\n';
    cout << "| Copper ingot : " << this->copper_ingot << '\n';
    cout << "| Iron ore     : " << this->iron_ore     << '\n';
    cout << "| Iron ingot   : " << this->iron_ingot   << '\n';
    cout << "| Gold ore     : " << this->gold_ore     << '\n';
    cout << "| Gold ingot   : " << this->gold_ingot   << '\n';
    cout << "| Diamonds     : " << this->diamonds     << '\n';
}

int Resources::getResource(ResourcesType res) const {
    switch (res) {
    case WOOD         : return wood;         break;
    case PLANKS       : return planks;       break;
    case COBBLESTONR  : return cobblestone;  break;
    case COAL         : return coal;         break;
    case COPPER_ORE   : return copper_ore;   break;
    case COPPER_INGOT : return copper_ingot; break;
    case IRON_ORE     : return iron_ore;     break;
    case IRON_INGOT   : return iron_ingot;   break;
    case GOLD_ORE     : return gold_ore;     break;
    case GOLD_INGOT   : return gold_ingot;   break;
    case DIAMONDS     : return diamonds;     break;
    default: return 0; break;
    }
}

void Resources::setResource(ResourcesType res, int count) {
    if (count < 0) return;
    switch (res) {
    case WOOD:         wood = count; break;
    case PLANKS:       planks = count; break;
    case COBBLESTONR:  cobblestone = count; break;
    case COAL:         coal = count; break;
    case COPPER_ORE:   copper_ore = count; break;
    case COPPER_INGOT: copper_ingot = count; break;
    case IRON_ORE:     iron_ore = count; break;
    case IRON_INGOT:   iron_ingot = count; break;
    case GOLD_ORE:     gold_ore = count; break;
    case GOLD_INGOT:   gold_ingot = count; break;
    case DIAMONDS:     diamonds = count; break;
    default: break;
    }
}

void Resources::addResource(ResourcesType res, int count) {
    if (count <= 0) return;
    switch (res) {
    case WOOD         : this->wood         += count; break;
    case PLANKS       : this->planks       += count; break;
    case COBBLESTONR  : this->cobblestone  += count; break;
    case COAL         : this->coal         += count; break;
    case COPPER_ORE   : this->copper_ore   += count; break;
    case COPPER_INGOT : this->copper_ingot += count; break;
    case IRON_ORE     : this->iron_ore     += count; break;
    case IRON_INGOT   : this->iron_ingot   += count; break;
    case GOLD_ORE     : this->gold_ore     += count; break;
    case GOLD_INGOT   : this->gold_ingot   += count; break;
    case DIAMONDS     : this->diamonds     += count; break;
    default: break;
    }
}

bool Resources::useResource(ResourcesType res, int count) {
    if (count <= 0) return false;
    switch (res) {
    case WOOD         : if (this->wood         >= count) { this->wood         -= count; return true; } return false;
    case PLANKS       : if (this->planks       >= count) { this->planks       -= count; return true; } return false;
    case COBBLESTONR  : if (this->cobblestone  >= count) { this->cobblestone  -= count; return true; } return false;
    case COAL         : if (this->coal         >= count) { this->coal         -= count; return true; } return false;
    case COPPER_ORE   : if (this->copper_ore   >= count) { this->copper_ore   -= count; return true; } return false;
    case COPPER_INGOT : if (this->copper_ingot >= count) { this->copper_ingot -= count; return true; } return false;
    case IRON_ORE     : if (this->iron_ore     >= count) { this->iron_ore     -= count; return true; } return false;
    case IRON_INGOT   : if (this->iron_ingot   >= count) { this->iron_ingot   -= count; return true; } return false;
    case GOLD_ORE     : if (this->gold_ore     >= count) { this->gold_ore     -= count; return true; } return false;
    case GOLD_INGOT   : if (this->gold_ingot   >= count) { this->gold_ingot   -= count; return true; } return false;
    case DIAMONDS     : if (this->diamonds     >= count) { this->diamonds     -= count; return true; } return false;
    default: return false;
    }
}
