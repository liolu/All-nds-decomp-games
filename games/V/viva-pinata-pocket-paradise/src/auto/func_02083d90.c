/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02088344();            /* extern */

void func_02083d90(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = arg1 * 0xC;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x88);
    func_02088344(temp_r2 + temp_r3, arg0 + 0x2C, temp_r2 + temp_r3);
}
