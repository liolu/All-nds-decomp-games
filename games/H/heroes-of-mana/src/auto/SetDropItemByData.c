/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void MIi_CpuCopy16(void *, void *, s32);
void SetDropItemByData(void *src) {
    s32 i;
    MIi_CpuCopy16(src, gBattle->dropItems, 0xc);
    for (i = 0; i < 3; i++) {
        DropItem *e = gBattle->dropItems;
        if (e[i].itemNo == 0) {
            e[i].present = 0;
        } else {
            e[i].present = 1;
        }
    }
}
