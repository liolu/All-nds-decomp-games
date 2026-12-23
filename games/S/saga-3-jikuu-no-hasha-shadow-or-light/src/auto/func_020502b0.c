/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020502b0(s32 *arg0, s32 arg1) {
    void *temp_r1;

    temp_r1 = arg1 + 0xC;
    *arg0   = 0;
    if (temp_r1 != NULL) {
        *arg0 = M2C_FIELD(temp_r1, s32 *, 0x14);
    }
}
