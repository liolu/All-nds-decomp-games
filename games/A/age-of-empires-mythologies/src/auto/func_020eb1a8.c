/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e9bbc();    /* extern */
void *func_020ed800();                              /* extern */

s32 func_020eb1a8(s32 arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4_2 = func_020ed800();
    temp_r4   = func_020e9bbc(5, arg0, M2C_FIELD(temp_r4_2, s32 *, 0x24), M2C_FIELD(func_020ed800(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(func_020ed800(), s32 *, 0x204) = 0;
    return temp_r4;
}
