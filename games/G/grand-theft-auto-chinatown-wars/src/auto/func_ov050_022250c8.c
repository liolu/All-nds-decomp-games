/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_ov050_02224f0c();                /* extern */
s32 func_ov050_022250fc();                          /* extern */

void func_ov050_022250c8(void *arg0) {
    if (func_ov050_022250fc() == 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s8 *, 0x3C) = 0;
        M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
        func_ov050_02224f0c(arg0);
    }
}
