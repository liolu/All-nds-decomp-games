/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020dc57c();     /* extern */

void func_020dc540(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2) {
    s32 sp0;
    s32 temp_r2;

    sp0     = 0x047050C4;
    temp_r2 = *arg2;
    switch (temp_r2) {                              /* irregular */
        case 0:
            sp0 = 0x47F9781B;
            break;
        case 2:
            sp0 = 0x040ED6E0;
            break;
        case 1:
            sp0 = 0x047050C3;
            break;
    }
    func_020dc57c(arg0, arg1, &sp0);
}
