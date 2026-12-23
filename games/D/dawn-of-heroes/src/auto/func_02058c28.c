/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062ff0(); /* extern */
extern M2C_UNK func_02058c60;

void func_02058c28(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x3C) != 0) {
        func_02062ff0(0, 0, 2, 1, &func_02058c60, 0, 0, 0);
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
        M2C_FIELD(arg0, u16 *, 0x3C) = 0xEU;
        M2C_FIELD(arg0, s16 *, 0x3E) = 4;
    }
}
