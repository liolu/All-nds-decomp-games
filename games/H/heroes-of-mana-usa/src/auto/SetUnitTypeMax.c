/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetUnitTypeMax(s32 nation, s32 type, u16 val) {
    u16 *p = (u16 *) gGameData->nations[nation].unitTypeSettings;
    u32 v  = val;
    u32 t;
    v       = (u16) v;
    t       = p[type] & ~0x3E00;
    p[type] = t | ((v << 27) >> 18);
}
