/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                         /* extern */
M2C_UNK func_020abc14();                    /* extern */
s32 func_ov073_02225068();                  /* extern */
s32 func_ov073_02225070();                  /* extern */

void func_ov073_0222ce40(s32 arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
        case 0:
            func_020abc14(arg0, arg1 + 0x50);
            return;
        case 1:
            func_020abc14(arg0, func_ov073_02225068(arg1 + 0x60, 0));
            return;
        case 2:
            func_020abc14(arg0, func_ov073_02225068(arg1 + 0x60, 1));
            return;
        case 3:
            func_020abc14(arg0, func_ov073_02225068(arg1 + 0x88, 0));
            return;
        case 4:
            func_020abc14(arg0, func_ov073_02225068(arg1 + 0x88, 1));
            return;
        case 5:
            func_020abc14(arg0, func_ov073_02225070(arg1 + 0x70, 0));
            return;
        case 6:
            func_020abc14(arg0, func_ov073_02225070(arg1 + 0x70, 1));
            return;
        case 7:
            func_020abc14(arg0, func_ov073_02225070(arg1 + 0x70, 2));
            return;
        default:
            func_020a297c(arg0);
            return;
    }
}
