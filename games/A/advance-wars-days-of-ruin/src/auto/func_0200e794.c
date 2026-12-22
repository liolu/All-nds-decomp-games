#include "m2c.h"

M2C_UNK func_0200758c();                         /* extern */
M2C_UNK func_0200e4f8();   /* extern */
M2C_UNK func_0200e76c();            /* extern */
M2C_UNK func_0200e898();                /* extern */
s32 func_0200ec24();                         /* extern */
s32 func_0200ec44();                                /* extern */

void func_0200e794(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_0200758c(0x996A00);
    if (func_0200ec44() != 1) {
        func_0200e898(&sp4, &sp0);
        if (sp4 != 0) {
            func_0200e76c(0, 0);
        }
        if (sp0 != 0) {
            func_0200e76c(1, 0);
        }
        if (func_0200ec24(1) == 0) {
            do {
                func_0200758c(0x996A00);
            } while (func_0200ec24(1) == 0);
        }
    }
    func_0200e4f8(0xE, arg0, arg1);
}
