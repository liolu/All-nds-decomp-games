#include "m2c.h"

M2C_UNK func_020212f0();                 /* extern */
M2C_UNK func_020895e0();                            /* extern */
extern s8 data_020ec39b;

void func_02020d8c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
        return;
    }
    data_020ec39b = 1;
    func_020895e0();
    M2C_FIELD(arg0, u8 *, 0x4C) = 0U;
    M2C_FIELD(arg0, s8 *, 0x4D) = 1;
    func_020212f0(arg0, M2C_FIELD(arg0, s32 *, 0x48));
}
