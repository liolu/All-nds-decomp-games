/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cc5ec(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xE) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0xD) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
        }
        M2C_FIELD(arg0, u8 *, 0xE) = arg1;
    }
}
