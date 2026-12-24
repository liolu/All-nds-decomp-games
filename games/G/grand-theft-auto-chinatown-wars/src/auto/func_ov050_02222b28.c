/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov050_02222b28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x60) = func_020b43d0(&data_021ebfe8, 0, 0x7F, 2, 0, 1, 0x3F);
}
