/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_020256ac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xFE8) != 0) {
        func_02020b8c(0x1BB0);
    }
    M2C_FIELD(arg0, u8 *, 0xFE8) = 1U;
    M2C_FIELD(arg0, s8 *, 0xFE9) = 0;
}
