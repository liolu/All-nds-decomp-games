/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0209a320(s32 *arg0, void *arg1) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 **, 0xC);
    if (temp_r1 == NULL) {
        *arg0 = 0x055F6017;
        return;
    }
    *arg0 = *temp_r1;
}
