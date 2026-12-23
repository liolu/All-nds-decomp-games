/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e47e8();               /* extern */
extern M2C_UNK data_0215fd38;

void func_020e0b30(void) {
    if (M2C_FIELD(&data_0215fd38, s32 *, 4) != 0) {
        func_020e47e8(1, M2C_FIELD(&data_0215fd38, s32 *, 4), 0);
        M2C_FIELD(&data_0215fd38, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_0215fd38, s32 *, 0) != 0) {
        func_020e47e8(1, M2C_FIELD(&data_0215fd38, s32 *, 0), 0);
        M2C_FIELD(&data_0215fd38, s32 *, 0) = 0;
    }
}
