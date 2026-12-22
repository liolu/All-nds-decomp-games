/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02020c98(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        func_02020b8c(0x1A8);
    }
    if (M2C_FIELD(arg0, u8 *, 3) != 0) {
        func_02020b8c(0x1A9);
    }
    if (M2C_FIELD(arg0, u8 *, 2) == 0) {
        M2C_FIELD(arg0, u8 *, 4) = 0U;
        M2C_FIELD(arg0, s8 *, 1) = 1;
    }
}
