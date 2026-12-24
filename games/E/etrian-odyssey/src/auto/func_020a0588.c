#include "m2c.h"

s32 func_02001dec(s32, M2C_UNK);                    /* extern */
extern void *data_020f2d50;

void func_020a0588(void) {
    if (data_020f2d50 == NULL) {
        return;
    }
    M2C_FIELD(data_020f2d50, s32 *, 0x38) = func_02001dec(0xFF000 - M2C_FIELD(data_020f2d50, s32 *, 0x28), 0xA000);
    M2C_FIELD(data_020f2d50, s32 *, 0x3C) = func_02001dec(0xFF000 - M2C_FIELD(data_020f2d50, s32 *, 0x2C), 0xA000);
    M2C_FIELD(data_020f2d50, s32 *, 0x40) = func_02001dec(0xFF000 - M2C_FIELD(data_020f2d50, s32 *, 0x30), 0xA000);
    M2C_FIELD(data_020f2d50, s32 *, 4)    = 0;
    M2C_FIELD(data_020f2d50, s8 *, 0x68)  = 3;
}
