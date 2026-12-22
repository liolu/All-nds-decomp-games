#include "m2c.h"

M2C_UNK func_02007e40();                         /* extern */
M2C_UNK func_0200d770();   /* extern */
M2C_UNK func_0200d95c();            /* extern */
M2C_UNK func_0200da58();                /* extern */
s32 func_0200dde4();                         /* extern */
s32 func_0200de04();                                /* extern */

void func_0200d984(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_02007e40(0x996A00);
    if (func_0200de04() != 1) {
        func_0200da58(&sp4, &sp0);
        if (sp4 != 0) {
            func_0200d95c(0, 0);
        }
        if (sp0 != 0) {
            func_0200d95c(1, 0);
        }
        if (func_0200dde4(1) == 0) {
            do {
                func_02007e40(0x996A00);
            } while (func_0200dde4(1) == 0);
        }
    }
    func_0200d770(0xE, arg0, arg1);
}
