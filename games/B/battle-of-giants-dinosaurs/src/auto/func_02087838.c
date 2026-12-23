/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088274(); /* extern */
extern s32 data_020d3484;

s32 func_02087838(void *arg0) {
    s32 sp4;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x1B4) << 0x1F) >> 0x1F) != 0) {
        sp4 = 0;
        func_02088274(data_020d3484, M2C_FIELD(arg0, s32 *, 0xD0), arg0 + 0xD4, M2C_FIELD(arg0, s32 *, 0x168), &sp4);
    }
    M2C_FIELD(arg0, u8 *, 0x1B4)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1B4) & ~1);
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    return 1;
}
