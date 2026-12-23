/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02043b60(s16 *arg0, void *arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0xA8);
    if (temp_r3 & 0x04000000) {
        *arg0 = 0xB60;
        return;
    }
    if ((0x04000000U >> 0xA) & temp_r3) {
        *arg0 = 0x11C7;
        return;
    }
    if ((0x04000000U >> 0xD) & temp_r3) {
        *arg0 = 0xB60;
        return;
    }
    *arg0 = 0x1999;
}
