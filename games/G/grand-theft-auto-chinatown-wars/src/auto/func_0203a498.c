/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203a498(s32 *arg0, void *arg1) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u8 *, 0x219);
    if (temp_r1 != 0) {
        *arg0 = temp_r1 << 0xC;
        return;
    }
    *arg0 = 0x28000;
}
