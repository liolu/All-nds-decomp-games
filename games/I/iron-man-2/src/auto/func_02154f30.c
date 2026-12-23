/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02154f30(s32 *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0xDC);
    if ((2 & temp_r2) && !(1 & temp_r2)) {
        *arg0 = 4;
        return;
    }
    *arg0 = 0;
}
