/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Items_AddToInventory(s32, s32, u32);

void GettingItemOne(void *itemNo, void *count) {

    Items_AddToInventory(itemNo, count, gBattle->myNation);
}
