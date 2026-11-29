/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 data_ov109_020ea340[];
extern u8 data_0203673c[];
extern u8 data_ov003_020aba00[];
s32 GetNowUnitKazuByUnitType(void *, s32);
s32 checkMakeUnitKazuByRace(u32 idx) {
    u32 race;
    u32 ut;
    u8 *row;
    s32 r4;

    race = (*(u32 *) (*(u32 **) data_ov109_020ea340) << 15) >> 28;
    ut   = data_ov003_020aba00[idx];
    row  = *(u8 **) (*(u8 **) data_0203673c + 0x28) + race * 0x2d0;
    r4   = (s32) ((u32) (*(u16 *) (row + 0x2c0 + ut * 2) << 18) >> 27);
    if (r4 != 0) {
        r4 = r4 - GetNowUnitKazuByUnitType(row, ut);
        if (r4 < 0) {
            r4 = 0;
        }
    } else {
        r4 = 0x19;
    }
    return r4 >= 1 ? 1 : 0;
}
