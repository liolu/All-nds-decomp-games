#include "m2c.h"

M2C_UNK func_0200b16c();   /* extern */
M2C_UNK func_0200b3e0();            /* extern */
M2C_UNK func_0200b50c();                /* extern */
s32 func_0200b7a4();                         /* extern */
s32 func_0200b7c4();                                /* extern */
M2C_UNK func_0200eebc();                         /* extern */

void func_0200b408(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_0200eebc(0x996A00);
    if (func_0200b7c4() != 1) {
        func_0200b50c(&sp4, &sp0);
        if (sp4 != 0) {
            func_0200b3e0(0, 0);
        }
        if (sp0 != 0) {
            func_0200b3e0(1, 0);
        }
        if (func_0200b7a4(1) == 0) {
            do {
                func_0200eebc(0x996A00);
            } while (func_0200b7a4(1) == 0);
        }
    }
    func_0200b16c(0xE, arg0, arg1);
}
