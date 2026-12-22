/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d2d48();                    /* extern */
s32 func_020d31f8();                                /* extern */
s32 func_020d3208();                                /* extern */
M2C_UNK func_020d5ee0();                      /* extern */
M2C_UNK func_020d7260();                    /* extern */
s32 func_020d7724();                                /* extern */

s32 func_020ab9f4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x40) & 2;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r5 != 0) {
        func_020d2d48(func_020d31f8(), temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r5_2                    = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r5_2 != 0) {
        func_020d2d48(func_020d3208(), temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    temp_r5_3                    = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r5_3 != 0) {
        func_020d7260(func_020d7724(), temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r5_4                    = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r5_4 != 0) {
        func_020d7260(func_020d7724(), temp_r5_4);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_r5_5                    = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r5_5 != 0) {
        func_020d7260(func_020d7724(), temp_r5_5);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020d5ee0(arg0 + 0x1628);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x40) & ~2;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
    return temp_r0;
}
