#include "m2c.h"

M2C_UNK func_02000e5c();                /* extern */
s32 func_02009d34();                                /* extern */
M2C_UNK func_02009d50();                     /* extern */
M2C_UNK func_02009e60();   /* extern */
M2C_UNK func_0200a148();                            /* extern */
M2C_UNK func_02072c28();                            /* extern */
s32 func_02083158();                             /* extern */
extern M2C_UNK data_020aecb8;

void func_02073084(void) {
    if (M2C_FIELD(&data_020aecb8, u8 *, 3) != 0) {
        return;
    }
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        if (M2C_FIELD(&data_020aecb8, s32 *, 0x10) != 0) {
            return;
        }
        func_02072c28();
        M2C_FIELD(&data_020aecb8, s32 *, 0x10) = 1;
        func_02009e60(0xC, 0, 0);
        if (func_02083158(M2C_FIELD(&data_020aecb8, s32 *, 0x24)) == 0) {
            func_0200a148();
        }
        M2C_FIELD(&data_020aecb8, s32 *, 0x10) = 0;
        if (func_02009d34() == 0) {
            func_02009d50(1);
        }
        func_02000e5c(0x0400006C, 0);
        func_02000e5c(0x0400106C, 0);
        return;
    }
    if (func_02009d34() == 0) {
        func_02009d50(1);
    }
    if (M2C_FIELD(&data_020aecb8, s32 *, 0x10) != 0) {
        M2C_FIELD(&data_020aecb8, s32 *, 0x10) = 0;
    }
}
