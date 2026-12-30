/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 Units_RecalcEquipStats(UnitStatus *, s32);
void RestoreUpDownParaUD_ST(void) {
    UnitStatus *p;
    s32 i;
    s32 one;
    i   = 0;
    one = 1;
    p   = gGameData->units;
    do {
        if (p->used != 0) {
            Units_RecalcEquipStats(p, one);
        }
        i++;
        p++;
    } while (i < 0x58);
}