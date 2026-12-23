/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02043db4();             /* extern */
u32 *func_020dc664();                         /* extern */

void func_02094988(s32 arg0, void *arg1) {
    s32 sp0;
    u32 temp_r1;

    sp0     = 0;
    temp_r1 = *func_020dc664(arg1);
    switch (temp_r1) {                              /* irregular */
        case 0x93:
        case 0x88:
            sp0 = 0x4000;
            break;
        case 0x96:
            sp0 = 0x7000;
            break;
        case 0x97:
            sp0 = 0x7000;
            break;
        case 0x130:
            sp0 = 0x1400;
            break;
        case 0x1:
            sp0 = 0x4000;
            break;
        case 0x2:
            sp0 = 0x7000;
            break;
    }
    func_02043db4(arg0, M2C_FIELD(arg1, s32 *, 0x50), &sp0);
}
