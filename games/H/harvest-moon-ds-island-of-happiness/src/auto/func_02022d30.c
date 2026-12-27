#include "m2c.h"

M2C_UNK func_0201c0bc();                         /* extern */
M2C_UNK func_02022a94();   /* extern */
M2C_UNK func_02022d08();            /* extern */
M2C_UNK func_02022e60();                /* extern */
s32 func_02023220();                         /* extern */
s32 func_02023240();                                /* extern */

void func_02022d30(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_0201c0bc(0x996A00);
    if (func_02023240() != 1) {
        func_02022e60(&sp4, &sp0);
        if (sp4 != 0) {
            func_02022d08(0, 0);
        }
        if (sp0 != 0) {
            func_02022d08(1, 0);
        }
        if (func_02023220(1) == 0) {
            do {
                func_0201c0bc(0x996A00);
            } while (func_02023220(1) == 0);
        }
    }
    func_02022a94(0xE, arg0, arg1);
}
