/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02175b74;
extern s32 data_027e027c;
extern s32 data_027e0288;

void *func_02025f90(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    M2C_FIELD(arg2, s16 *, 0x14) = (s16) (arg0 + M2C_FIELD(arg3, s16 *, 0));
    M2C_FIELD(arg2, s16 *, 0x16) = (s16) (arg1 + M2C_FIELD(arg3, s16 *, 2));
    M2C_FIELD(arg2, s16 *, 0x18) = (s16) M2C_FIELD(arg3, s16 *, 4);
    M2C_FIELD(arg2, s16 *, 0x1A) = (s16) M2C_FIELD(arg3, s16 *, 6);
    M2C_FIELD(arg2, u16 *, 0x1C) = (u16) M2C_FIELD(arg3, u16 *, 8);
    M2C_FIELD(arg2, u16 *, 0x1E) = (u16) M2C_FIELD(arg3, u16 *, 0xA);
    M2C_FIELD(arg2, u16 *, 0x20) = (u16) M2C_FIELD(arg3, u16 *, 0xC);
    M2C_FIELD(arg2, u16 *, 0x22) = (u16) M2C_FIELD(arg3, u16 *, 0xE);
    M2C_FIELD(arg2, s32 *, 0x24) = (s32) M2C_FIELD(arg3, s32 *, 0x10);
    M2C_FIELD(arg2, s32 *, 0x28) = (s32) M2C_FIELD(arg3, s32 *, 0x14);
    M2C_FIELD(arg2, s32 *, 0x2C) = (s32) M2C_FIELD(arg3, s32 *, 0x18);
    M2C_FIELD(arg2, s32 *, 0x30) = (s32) M2C_FIELD(arg3, s32 *, 0x1C);
    M2C_FIELD(arg2, s32 *, 0x34) = (s32) M2C_FIELD(arg3, s32 *, 0x20);
    M2C_FIELD(arg2, s32 *, 0x38) = (s32) M2C_FIELD(arg3, s32 *, 0x24);
    M2C_FIELD(arg2, s8 *, 0)     = (s8) arg4;
    M2C_FIELD(arg2, s8 *, 3)     = 0;
    M2C_FIELD(arg2, s8 *, 4)     = 0;
    M2C_FIELD(arg2, s16 *, 0xA)  = (s16) M2C_FIELD(arg2, s16 *, 0x14);
    M2C_FIELD(arg2, s16 *, 6)    = (s16) M2C_FIELD(arg2, s16 *, 0xA);
    M2C_FIELD(arg2, s16 *, 0xC)  = (s16) M2C_FIELD(arg2, s16 *, 0x16);
    M2C_FIELD(arg2, s16 *, 8)    = (s16) M2C_FIELD(arg2, s16 *, 0xC);
    M2C_FIELD(arg2, s16 *, 0xE)  = 0;
    M2C_FIELD(arg2, s8 *, 1)     = 1;
    if (data_027e027c == data_027e0288) {
        M2C_FIELD(data_02175b74, s8 *, 0x20) = 0;
    } else {
        M2C_FIELD(data_02175b74, s8 *, 0x20) = 1;
    }
    return arg2;
}
