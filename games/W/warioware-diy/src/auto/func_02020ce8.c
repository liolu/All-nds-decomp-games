/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02020ce8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 2) == 0) {
        func_02020b8c(0x1B6);
    }
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        func_02020b8c(0x1B7);
    }
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        M2C_FIELD(arg0, u8 *, 2) = 0U;
        M2C_FIELD(arg0, s8 *, 3) = 1;
    }
}
