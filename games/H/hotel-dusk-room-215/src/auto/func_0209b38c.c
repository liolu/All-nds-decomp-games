#include "m2c.h"

M2C_UNK func_01ff9880();            /* extern */
extern M2C_UNK data_020fa690;

void func_0209b38c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_01ff9880(arg0 + 0x1C8, M2C_FIELD(&data_020fa690, s32 *, 0x10), M2C_FIELD(&data_020fa690, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 8)     = 0;
    M2C_FIELD(arg0, s8 *, 0xC)    = 0;
    M2C_FIELD(arg0, u8 *, 0xD)    = 1U;
    M2C_FIELD(arg0, s8 *, 0xF)    = 0;
    M2C_FIELD(arg0, s16 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C2) = 0;
}
