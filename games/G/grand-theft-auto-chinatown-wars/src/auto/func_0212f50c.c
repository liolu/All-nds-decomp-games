/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135b88();                   /* extern */
extern M2C_UNK data_021f5390;
extern M2C_UNK data_021f539c;

void func_0212f50c(void) {
    if (M2C_FIELD(&data_021f5390, u8 *, 0) == 0) {
        M2C_FIELD(&data_021f5390, u8 *, 0)     = 1U;
        M2C_FIELD(&data_021f5390, s32 *, 0x24) = 0;
        M2C_FIELD(&data_021f5390, s32 *, 8)    = 0;
        M2C_FIELD(&data_021f5390, s32 *, 4)    = 0;
        func_02135b88(&data_021f539c);
    }
}
