#include "m2c.h"

s32 func_0204e330();                         /* extern */

void func_ov008_020c7074(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    M2C_FIELD(arg0, s32 *, 0x5C) = func_0204e330(0x800);
    if (arg3 != NULL) {
        M2C_FIELD(arg0, u16 *, 0x64) = (u16) M2C_FIELD(arg3, u16 *, 0);
        M2C_FIELD(arg0, u16 *, 0x66) = (u16) M2C_FIELD(arg3, u16 *, 2);
        M2C_FIELD(arg0, u16 *, 0x68) = (u16) M2C_FIELD(arg3, u16 *, 4);
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg3, u16 *, 6);
        M2C_FIELD(arg0, u16 *, 0x6C) = (u16) M2C_FIELD(arg3, u16 *, 8);
        M2C_FIELD(arg0, u16 *, 0x6E) = (u16) M2C_FIELD(arg3, u16 *, 0xA);
        M2C_FIELD(arg0, u16 *, 0x70) = (u16) M2C_FIELD(arg3, u16 *, 0xC);
        M2C_FIELD(arg0, u16 *, 0x72) = (u16) M2C_FIELD(arg3, u16 *, 0xE);
        M2C_FIELD(arg0, u16 *, 0x74) = (u16) M2C_FIELD(arg3, u16 *, 0x10);
        M2C_FIELD(arg0, u16 *, 0x76) = (u16) M2C_FIELD(arg3, u16 *, 0x12);
        M2C_FIELD(arg0, u16 *, 0x78) = (u16) M2C_FIELD(arg3, u16 *, 0x14);
        M2C_FIELD(arg0, u16 *, 0x7A) = (u16) M2C_FIELD(arg3, u16 *, 0x16);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x64) = 0x10U;
    M2C_FIELD(arg0, u16 *, 0x66) = 0x11U;
    M2C_FIELD(arg0, u16 *, 0x68) = 0x12U;
    M2C_FIELD(arg0, u16 *, 0x6A) = 0x20U;
    M2C_FIELD(arg0, u16 *, 0x6C) = 0x21U;
    M2C_FIELD(arg0, u16 *, 0x6E) = 0x22U;
    M2C_FIELD(arg0, u16 *, 0x70) = 0x40U;
    M2C_FIELD(arg0, u16 *, 0x72) = 0x41U;
    M2C_FIELD(arg0, u16 *, 0x74) = 0x42U;
    M2C_FIELD(arg0, u16 *, 0x76) = 0x30U;
    M2C_FIELD(arg0, u16 *, 0x78) = 0x31U;
    M2C_FIELD(arg0, u16 *, 0x7A) = 0x32U;
}
