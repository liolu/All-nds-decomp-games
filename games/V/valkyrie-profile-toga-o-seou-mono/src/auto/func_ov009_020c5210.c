/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020589bc();
s32 func_ov009_020c5210(s32 arg0) {
    s32 sp0[4];

    if (func_020589bc(arg0, sp0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = -0x8000;
        M2C_FIELD(arg0, s32 *, 0x64) = -0x8000;
        M2C_FIELD(arg0, s32 *, 0x68) = 0x8000;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0x8000;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + M2C_FIELD(arg0, s32 *, 0x40));
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + M2C_FIELD(arg0, s32 *, 0x44));
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) + M2C_FIELD(arg0, s32 *, 0x40));
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + M2C_FIELD(arg0, s32 *, 0x44));
        return arg0 + 0x60;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(sp0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(sp0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(sp0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(sp0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 0x44));
    return arg0 + 0x60;
}
