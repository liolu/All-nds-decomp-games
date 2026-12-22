#include "m2c.h"

M2C_UNK func_02009d34();                            /* extern */
M2C_UNK func_02009e40();          /* extern */
s32 func_02009e8c();                /* extern */
extern M2C_UNK data_0212fd34;
extern M2C_UNK func_0200f0e4;

void func_0200ee70(void) {
    if (M2C_FIELD(&data_0212fd34, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0212fd34, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0212fd34, s32 *, 4)    = 0;
    M2C_FIELD(&data_0212fd34, s32 *, 8)    = 0;
    M2C_FIELD(&data_0212fd34, s32 *, 0x20) = 0;
    M2C_FIELD(&data_0212fd34, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0212fd34, s32 *, 0x10) = 0;
    func_02009d34();
    do {

    } while (func_02009e8c(5, 1) == 0);
    func_02009e40(5, &func_0200f0e4);
}
