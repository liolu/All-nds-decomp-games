/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020627e4(void *arg0) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0xBF9);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, u8 *, 0xBF9) = (u8) (temp_r2 - 1);
    }
}
