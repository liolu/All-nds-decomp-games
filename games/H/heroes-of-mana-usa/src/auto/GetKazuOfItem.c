/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetKazuOfItemKuni(s32, u32);

void GetKazuOfItem(s32 itemNo) {
    GetKazuOfItemKuni(itemNo, gBattle->myNation);
}
