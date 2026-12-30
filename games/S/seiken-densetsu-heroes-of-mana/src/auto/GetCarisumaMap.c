/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 GetCarisumaMap(s32 x, s32 y, s32 sel) {
    u32 *q;
    u32 *p;
    s32 off;
    u32 hi;
    u32 lo;
    if (x >= 0 && x < 40 && y >= 0 && y < 40) {
        if (sel != 0) {
            off = y * 40;
            q   = (u32 *) gBattle->auraMap;
            p   = (u32 *) gBattle->auraMap2;
        } else {
            off = y * 40;
            q   = (u32 *) gBattle->auraMap2;
            p   = (u32 *) gBattle->auraMap;
        }
        hi = (q + off)[x];
        lo = (p + off)[x];
        return (hi & 0x10) | (lo & ~0x10);
    }
    return 0;
}
