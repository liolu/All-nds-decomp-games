/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209536c();                            /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
extern M2C_UNK data_020c9520;
extern M2C_UNK func_02095748;

void func_020955c0(void) {
    if (M2C_FIELD(&data_020c9520, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c9520, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020c9520, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020c9520, s32 *, 0x10) = 0;
        M2C_FIELD(&data_020c9520, s32 *, 0x28) = 0;
        M2C_FIELD(&data_020c9520, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020c9520, s32 *, 0x18) = 0;
        func_0209536c();
        do {

        } while (func_0209546c(5, 1) == 0);
        func_02095420(5, &func_02095748);
    }
}
