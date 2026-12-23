/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0209122c();                            /* extern */
extern M2C_UNK data_020d53e0;
extern M2C_UNK data_020d5400;

void func_0209120c(void) {
    M2C_FIELD(&data_020d53e0, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020d53e0, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020d5400, s8 *, 4)     = 1;
    M2C_FIELD(&data_020d53e0, s32 *, 0x14) = 0;
    func_0209122c();
}
