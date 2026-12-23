/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206753c();    /* extern */
void *func_0206b1d4();                              /* extern */

s32 func_02068b38(s32 arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4_2 = func_0206b1d4();
    temp_r4   = func_0206753c(5, arg0, M2C_FIELD(temp_r4_2, s32 *, 0x24), M2C_FIELD(func_0206b1d4(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(func_0206b1d4(), s32 *, 0x204) = 0;
    return temp_r4;
}
