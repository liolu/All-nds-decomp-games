/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02020d9c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 2) != 0) {
        func_02020b8c(0x1CD);
    }
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        func_02020b8c(0x1CE);
    }
    if (M2C_FIELD(arg0, u8 *, 3) == 0) {
        func_02020b8c(0x1CF);
    }
    M2C_FIELD(arg0, u8 *, 3) = 0U;
    M2C_FIELD(arg0, s8 *, 4) = 1;
}
