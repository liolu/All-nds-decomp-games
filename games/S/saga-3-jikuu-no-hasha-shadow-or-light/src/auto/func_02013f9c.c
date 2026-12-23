/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020128c8();                         /* extern */
M2C_UNK func_02013e18();                            /* extern */
extern M2C_UNK data_0213664c;

void func_02013f9c(void) {
    if (M2C_FIELD(&data_0213664c, u16 *, 0) == 0) {
        M2C_FIELD(&data_0213664c, u16 *, 0) = 1U;
        func_02013e18();
        M2C_FIELD(&data_0213664c, s32 *, 4) = 0;
        M2C_FIELD(&data_0213664c, s32 *, 8) = 0;
        func_020128c8(0x10);
    }
}
