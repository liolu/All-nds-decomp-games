/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020557d8();
extern M2C_UNK data_ov173_02236608;

s32 func_ov173_02234cc0(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp8[4];

    (*(s32 *) sp8)            = 0;
    M2C_FIELD(sp8, s32 *, 4)  = 0;
    M2C_FIELD(sp8, s32 *, 8)  = 0;
    M2C_FIELD(sp8, s32 *, 12) = 0;
    func_020557d8(arg0, arg1, arg2, (s32) sp8, /* extra? */ 0x142, /* extra? */ -1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov173_02236608;
    M2C_FIELD(arg0, s16 *, 0xB8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC2)   = arg3;
    M2C_FIELD(arg0, s16 *, 0xC4)   = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0xC6)   = (s16) arg5;
    M2C_FIELD(arg0, s16 *, 0xC8)   = (s16) arg6;
    M2C_FIELD(arg0, s8 *, 0xCA)    = 0;
    M2C_FIELD(arg0, s8 *, 0xCB)    = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0;
    return arg0;
}
