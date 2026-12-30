/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckAreaMapMaskForEnemy(s32 x, s32 y) {
    BattleState *battle = gBattle;
    s32 visible;
    if (battle->fogDisabled) {
        visible = 1;
    } else {
        s32 wordNo = (x + y * 64) >> 5;
        u32 mask   = *(u32 *) ((u8 *) battle + wordNo * 4 + 0x540);
        u32 bit    = x & 0x1F;
        visible    = 1;
        if (!((1 << bit) & mask)) {
            visible = 0;
        }
    }
    return visible;
}
