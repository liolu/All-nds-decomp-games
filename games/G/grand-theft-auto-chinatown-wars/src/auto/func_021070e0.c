/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02105af4();    /* extern */
void *func_021095c4();                              /* extern */

s32 func_021070e0(s32 arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4_2 = func_021095c4();
    temp_r4   = func_02105af4(5, arg0, M2C_FIELD(temp_r4_2, s32 *, 0x24), M2C_FIELD(func_021095c4(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(func_021095c4(), s32 *, 0x204) = 0;
    return temp_r4;
}
