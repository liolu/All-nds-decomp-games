/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */

void func_0208c5b0(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x21);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x20) = temp_r0;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x20) = (u8) (func_01ff8a88(0xA) + 0xA);
}
