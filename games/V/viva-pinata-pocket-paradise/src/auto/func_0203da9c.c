/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c84c();                             /* extern */
M2C_UNK func_0203d350();                            /* extern */
extern M2C_UNK data_020c3470;
extern M2C_UNK data_020c3570;
extern s32 data_027e00c0;

void func_0203da9c(void) {
    M2C_FIELD(&data_020c3470, s8 *, 0x18) = 1;
    if (func_0200c84c(data_027e00c0) != 0) {
        M2C_FIELD(&data_020c3570, s32 *, 0x64) = 1;
    }
    func_0203d350();
}
