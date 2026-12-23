/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020941cc();                   /* extern */
extern M2C_UNK data_020c7530;
extern M2C_UNK data_020c753c;

void func_02089e00(void) {
    if (M2C_FIELD(&data_020c7530, u8 *, 0) == 0) {
        M2C_FIELD(&data_020c7530, u8 *, 0)     = 1U;
        M2C_FIELD(&data_020c7530, s32 *, 0x24) = 0;
        M2C_FIELD(&data_020c7530, s32 *, 8)    = 0;
        M2C_FIELD(&data_020c7530, s32 *, 4)    = 0;
        func_020941cc(&data_020c753c);
    }
}
