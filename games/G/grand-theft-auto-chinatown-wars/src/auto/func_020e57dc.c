/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e57dc(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, s8 *, 0x5C4) = 0;
    temp_r2                      = *M2C_FIELD(arg0, void ***, 0x5BC);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
}
