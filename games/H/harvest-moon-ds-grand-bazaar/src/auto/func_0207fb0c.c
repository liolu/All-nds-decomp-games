#include "m2c.h"

M2C_UNK func_02040218();                     /* extern */
s32 func_0204025c();                         /* extern */
M2C_UNK func_0207fa14();                         /* extern */

void func_0207fb0c(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 - 0x90;
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
            if (func_0204025c(0x17) == 0) {
                func_02040218(0x17);
                func_02040218(0x1C);
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            if (func_0204025c(0x18) == 0) {
                func_02040218(0x18);
                if (func_0204025c(0x19) == 0) {
                    func_02040218(0x1D);
                }
                func_0207fa14(arg0);
            }
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            if (func_0204025c(0x19) == 0) {
                func_02040218(0x19);
                if (func_0204025c(0x18) == 0) {
                    func_02040218(0x1E);
                }
                func_0207fa14(arg0);
            }
            break;
        case 20:
        case 21:
        case 22:
        case 23:
            if (func_0204025c(0x15) == 0) {
                func_02040218(0x15);
                func_02040218(0x1A);
            }
            break;
        case 24:
        case 25:
        case 26:
        case 27:
            if (func_0204025c(0x16) == 0) {
                func_02040218(0x16);
                func_02040218(0x1B);
            }
            break;
    }
    func_02040218(0x46);
}
