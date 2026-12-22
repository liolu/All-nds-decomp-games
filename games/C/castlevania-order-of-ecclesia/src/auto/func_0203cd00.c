#include "m2c.h"

s16 func_020332e0();                         /* extern */
s8 func_0203b6f4();                                 /* extern */

void func_0203cd00(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x21) {
        M2C_FIELD(arg0, s8 *, 0x20)  = func_0203b6f4();
        M2C_FIELD(arg0, s8 *, 0x21)  = 0x1F;
        M2C_FIELD(arg0, s16 *, 0x1C) = 0x1E;
        M2C_FIELD(arg0, u8 *, 0xC)   = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | 2);
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 2) {
        M2C_FIELD(arg0, s8 *, 0x20)  = func_0203b6f4();
        M2C_FIELD(arg0, u8 *, 0xC)   = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | 2);
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 8);
        M2C_FIELD(arg0, s16 *, 0x1C) = 0x1E;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 8) {
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 8);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0x1000;
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x100) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0x5F;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x200) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0x5F;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xD0) & 0x10000)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 7);
    M2C_FIELD(arg0, s16 *, 0x64) = func_020332e0(0x10000);
}
