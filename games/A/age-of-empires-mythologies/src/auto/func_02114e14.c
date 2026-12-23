/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021135e8();                         /* extern */
extern M2C_UNK data_021677ac;

void func_02114e14(void) {
    if (M2C_FIELD(&data_021677ac, u16 *, 0) == 0) {
        M2C_FIELD(&data_021677ac, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021677ac, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_021677ac, s32 *, 0x10) = 0;
        func_021135e8(4);
        M2C_FIELD(&data_021677ac, s32 *, 8) = 0;
        M2C_FIELD(&data_021677ac, s32 *, 4) = 0;
    }
}
