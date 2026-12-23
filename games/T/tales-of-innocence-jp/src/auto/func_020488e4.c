/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048784();               /* extern */
M2C_UNK func_020488c8();                    /* extern */
M2C_UNK func_0204896c();                /* extern */
s32 func_02048bd4();                             /* extern */
s32 func_02048be8();                                /* extern */
M2C_UNK func_02058834();                         /* extern */

void func_020488e4(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    func_02058834(0x996A00);
    if (func_02048be8() != 1) {
        func_0204896c(&sp4, &sp0);
        if (sp4 != 0) {
            func_020488c8(0, 0);
        }
        if (sp0 != 0) {
            func_020488c8(1, 0);
        }
        if (func_02048bd4(1) == 0) {
            do {
                func_02058834(0x996A00);
            } while (func_02048bd4(1) == 0);
        }
    }
    func_02048784(0xE, arg0, arg1);
}
