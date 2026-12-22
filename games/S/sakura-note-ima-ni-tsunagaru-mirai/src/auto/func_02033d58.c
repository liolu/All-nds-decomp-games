#include "m2c.h"

void *func_02031a3c();                              /* extern */

void func_02033d58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0 = func_02031a3c();
    if (arg0 == 0) {
        M2C_FIELD(temp_r0, s32 *, 8)    = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x24) = arg2;
        M2C_FIELD(temp_r0, s32 *, 0x40) = arg3;
        M2C_FIELD(temp_r0, s32 *, 0x50) = arg4;
        M2C_FIELD((void *) 0x04000008, u16 *, 0) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3) | M2C_FIELD(temp_r0, s32 *, 8));
        M2C_FIELD((void *) 0x04000008, u16 *, 2) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3) | M2C_FIELD(temp_r0, s32 *, 0x24));
        M2C_FIELD((void *) 0x04000008, u16 *, 4) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | M2C_FIELD(temp_r0, s32 *, 0x40));
        M2C_FIELD((void *) 0x04000008, u16 *, 6) =
            (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 6) & ~3) | M2C_FIELD(temp_r0, s32 *, 0x50));
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0xB0) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xCC) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0xE8) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0xF8) = arg4;
    M2C_FIELD((void *) 0x04001008, u16 *, 0) =
        (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | M2C_FIELD(temp_r0, s32 *, 0xB0));
    M2C_FIELD((void *) 0x04001008, u16 *, 2) =
        (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | M2C_FIELD(temp_r0, s32 *, 0xCC));
    M2C_FIELD((void *) 0x04001008, u16 *, 4) =
        (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | M2C_FIELD(temp_r0, s32 *, 0xE8));
    M2C_FIELD((void *) 0x04001008, u16 *, 6) =
        (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | M2C_FIELD(temp_r0, s32 *, 0xF8));
}
