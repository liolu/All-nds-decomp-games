/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ace54();                         /* extern */
M2C_UNK func_020ae350();                            /* extern */
extern M2C_UNK data_020f3264;

void func_020ae4d4(void) {
    if (M2C_FIELD(&data_020f3264, u16 *, 0) == 0) {
        M2C_FIELD(&data_020f3264, u16 *, 0) = 1U;
        func_020ae350();
        M2C_FIELD(&data_020f3264, s32 *, 4) = 0;
        M2C_FIELD(&data_020f3264, s32 *, 8) = 0;
        func_020ace54(0x10);
    }
}
