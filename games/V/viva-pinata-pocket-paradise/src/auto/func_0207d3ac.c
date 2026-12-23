/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207e740();               /* extern */

void func_0207d3ac(void *arg0, void *arg1) {
    u16 temp_r1;

    M2C_FIELD(arg0, s16 *, 0xE) = (s16) (M2C_FIELD(arg0, s16 *, 0xE) - 1);
    if (M2C_FIELD(arg0, s16 *, 0xE) == 0) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xC);
        if (temp_r1 != 0xFFFF) {
            func_0207e740(1, temp_r1 * 0x10, M2C_FIELD(arg1, u16 *, 4));
        }
        M2C_FIELD(arg0, u16 *, 0xC) = 0xFFFFU;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0xE) < 0) {
        M2C_FIELD(arg0, s16 *, 0xE) = 0;
    }
}
