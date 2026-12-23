/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019d6c();                         /* extern */
M2C_UNK func_0201b308();                            /* extern */
extern M2C_UNK data_02064cc4;

void func_0201b48c(void) {
    if (M2C_FIELD(&data_02064cc4, u16 *, 0) == 0) {
        M2C_FIELD(&data_02064cc4, u16 *, 0) = 1U;
        func_0201b308();
        M2C_FIELD(&data_02064cc4, s32 *, 4) = 0;
        M2C_FIELD(&data_02064cc4, s32 *, 8) = 0;
        func_02019d6c(0x10);
    }
}
