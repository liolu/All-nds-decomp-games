/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_02096680;
extern void *data_020be12c;

void func_0207dd98(void *arg0, s8 arg1, s16 arg2, s16 arg3, s32 arg4) {
    u8 *tbl;
    u8 *src;
    s32 var_r4;

    M2C_FIELD(arg0, s8 *, 0x18)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x10) = arg2;
    M2C_FIELD(arg0, s16 *, 0x12) = arg3;
    M2C_FIELD(arg0, s16 *, 0x14) = 2;
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) arg4;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg4 - 4;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) * 8);
    tbl                          = (u8 *) ((((s32 *) data_020be12c)[4]) + 0x180);
    src                          = (u8 *) &data_02096680;
    var_r4                       = 0;
    do {
        ((u16 *) ((u8 *) arg0 + 0x34))[var_r4] = *(u16 *) (tbl + (((s32) src[1] << 5) + src[0]) * 2);
        src += 2;
        var_r4 += 1;
    } while (var_r4 < 0x1B);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x19)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
}
