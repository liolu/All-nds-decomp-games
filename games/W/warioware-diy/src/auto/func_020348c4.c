/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020348c4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) >= 0x7800) {
        M2C_FIELD(arg0, s8 *, 0x18)  = 1;
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 0x7800);
        if (!(M2C_FIELD(arg0, s32 *, 0xC) & 1)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 4);
        }
    }
    if ((arg1 < 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        M2C_FIELD(arg0, s8 *, 0x18)  = 1;
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 0x7800);
        if (M2C_FIELD(arg0, s32 *, 0xC) & 1) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + arg1);
}
