/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fa04();                 /* extern */
s32 func_020104ac();                           /* extern */
s32 func_02010500();                           /* extern */

void func_02010460(void *arg0, u16 *arg1) {
    s32 temp_r1;
    s32 temp_r4;
    u32 temp_r0;

    if (arg1 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    temp_r4 = func_020104ac(arg1);
    temp_r1 = temp_r4 + func_02010500(arg1);
    temp_r0 = (u32) (*arg1 << 0x1B) >> 0x1D;
    switch (temp_r0) {                              /* irregular */
        case 2:
        case 6:
            func_0200fa04(arg0);
            return;
        case 1:
            func_0200fa04(arg0, temp_r1 + 4);
            return;
        default:
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 4) = 0;
            return;
    }
}
