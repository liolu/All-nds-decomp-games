/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteItemKuni(s32, s32, u32);

void DeleteItemOne(void *itemId, void *count) {

    DeleteItemKuni(itemId, count, gBattle->myNation);
}
