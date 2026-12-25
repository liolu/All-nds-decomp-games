#include "m2c.h"

void func_ov014_021fdbe0(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5) {
    s32 off;

    off = (s16) (0xFF - arg5) + (arg4 << 8);
    if (*(u8 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x184E4) + off) != 1) {
        *(u8 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x328) + off) = (arg3 & 0x1F) | 0xE0;
    }
    M2C_FIELD(arg0, s16 *, 0x18374) = 1;
}
