/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02009550();        /* extern */
extern M2C_UNK data_0213e3a0;
extern M2C_UNK data_0213e41c;

void func_020090c0(void) {
    M2C_FIELD(&data_0213e3a0, s32 *, 8) = 0;
    M2C_FIELD(&data_0213e3a0, s32 *, 4) = func_02009550(&data_0213e41c, 0x19C80, 0x60, M2C_FIELD(&data_0213e3a0, s32 *, 4));
    M2C_FIELD(&data_0213e3a0, s8 *, 0)  = 1;
}
