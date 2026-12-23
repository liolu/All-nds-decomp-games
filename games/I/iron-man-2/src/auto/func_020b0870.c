/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020868c0();                  /* extern */
u32 *func_020dc664();                            /* extern */

void func_020b0870(s32 *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = *func_020dc664(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0x93:
        case 0x88:
            *arg0 = 0x26;
            return;
        case 0x3D:
            *arg0 = 0x28;
            return;
        case 0xA2:
            *arg0 = 9;
            return;
        case 0x4D:
        case 0x4A:
        case 0x3E:
        case 0x40:
            *arg0 = 0x27;
            return;
        default:
            func_020868c0(arg0, arg1);
            return;
    }
}
