/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0203b708(s32 *arg0, void *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x30), s32 *, 0x6FC) != 0x75) {
        *arg0 = 0xE;
        return;
    }
    *arg0 = 0xC;
}
