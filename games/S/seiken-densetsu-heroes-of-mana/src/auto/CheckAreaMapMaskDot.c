/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckAreaMapMaskDot(s32 x, s32 y) {
    BattleState *m = gBattle;

    if (!(m->flags & 2)) {
        return 1;
    }
    if (m->fogDisabled) {
        return 1;
    }
    if (m->fogMaskStored) {
        s32 idx = (x >> 3) + (y << 5);
        if (((u8 *) m->fogMask)[idx] & (1 << (x & 7))) {
            return 0;
        }
    } else {
        u32 off = ((x & 0xF8) << 2) + ((y & 0xF8) << 7);
        off += (u32) (y << 29) >> 27;
        if ((*(u32 *) ((u8 *) 0x06208000 + off) >> ((u32) (x << 29) >> 27)) & 0xF) {
            return 0;
        }
    }
    return 1;
}
