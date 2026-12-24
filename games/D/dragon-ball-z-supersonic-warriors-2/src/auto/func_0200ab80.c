/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

extern u8 data_020d5e5c;
extern void *data_020d5e64;

void func_0200ab80(s32 arg0) {
    u16 temp_r3;

    if (data_020d5e5c != 0xFF) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(data_020d5e64, u16 *, 0x13058);
    if (temp_r3 == 0) {
        return;
    }
    M2C_FIELD(data_020d5e64, u16 *, 0x13058)                                                    = (u16) (temp_r3 - 1);
    M2C_FIELD((data_020d5e64 + (M2C_FIELD(data_020d5e64, u16 *, 0x13058) * 4)), s32 *, 0x12000) = arg0;
}
