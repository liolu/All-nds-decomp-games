#include "m2c.h"

M2C_UNK func_02006c64();                         /* extern */
M2C_UNK func_0200b564();   /* extern */
M2C_UNK func_0200b750();            /* extern */
M2C_UNK func_0200b84c();                /* extern */
s32 func_0200bbd8();                         /* extern */
s32 func_0200bbf8();                                /* extern */

void func_0200b778(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_02006c64(0x996A00);
    if (func_0200bbf8() != 1) {
        func_0200b84c(&sp4, &sp0);
        if (sp4 != 0) {
            func_0200b750(0, 0);
        }
        if (sp0 != 0) {
            func_0200b750(1, 0);
        }
        if (func_0200bbd8(1) == 0) {
            do {
                func_02006c64(0x996A00);
            } while (func_0200bbd8(1) == 0);
        }
    }
    func_0200b564(0xE, arg0, arg1);
}
