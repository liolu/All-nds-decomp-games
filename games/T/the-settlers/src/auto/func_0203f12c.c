#include "m2c.h"

s32 func_02009d34();                                /* extern */
s32 func_02009d50();                         /* extern */
extern M2C_UNK data_020992c8;

void func_0203f12c(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        if (M2C_FIELD(&data_020992c8, s32 *, 4) != 0) {
            return;
        }
        if (func_02009d34() != 1) {
            return;
        }
        func_02009d50(0);
        M2C_FIELD(&data_020992c8, s32 *, 4) = 1;
        return;
    }
    if (M2C_FIELD(&data_020992c8, s32 *, 4) == 0) {
        return;
    }
    if (func_02009d34() != 0) {
        return;
    }
    if (func_02009d50(1) != 0) {
        M2C_FIELD(&data_020992c8, s32 *, 4) = 0;
    }
}
