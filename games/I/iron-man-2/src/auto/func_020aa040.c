/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02043db4();           /* extern */
u32 *func_020dc664();                         /* extern */

void func_020aa040(s32 *arg0, void *arg1) {
    s32 sp4;
    s32 sp0;
    u32 temp_r0;

    temp_r0 = *func_020dc664(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0x97:
        case 0x96:
        case 0x3:
        case 0x4:
            sp4 = 0x6000;
            func_02043db4(arg0, M2C_FIELD(arg1, s32 *, 0x84), &sp4);
            return;
        case 0x98:
        case 0x5:
            sp0 = 0xC000;
            func_02043db4(arg0, M2C_FIELD(arg1, s32 *, 0x84), &sp0);
            return;
        default:
            *arg0 = 0;
            return;
    }
}
