/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02043db4();           /* extern */
s32 *func_020dc664();                         /* extern */

void func_020ca030(s32 *arg0, void *arg1) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    temp_r0 = *func_020dc664(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0x1:
        case 0x88:
            sp4 = 0x1E000;
            func_02043db4(arg0, M2C_FIELD(arg1, s32 *, 0x84), &sp4);
            return;
        case 0x0:
            sp0 = 0x1E000;
            func_02043db4(arg0, M2C_FIELD(arg1, s32 *, 0x84), &sp0);
            return;
        default:
            *arg0 = 0;
            return;
    }
}
