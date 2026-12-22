/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ceaa8();                         /* extern */
M2C_UNK func_020d3f0c();   /* extern */
M2C_UNK func_020d40f8();            /* extern */
M2C_UNK func_020d41f4();                /* extern */
s32 func_020d4580();                         /* extern */
s32 func_020d45a0();                                /* extern */

void func_020d4120(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_020ceaa8(0x996A00);
    if (func_020d45a0() != 1) {
        func_020d41f4(&sp4, &sp0);
        if (sp4 != 0) {
            func_020d40f8(0, 0);
        }
        if (sp0 != 0) {
            func_020d40f8(1, 0);
        }
        if (func_020d4580(1) == 0) {
            do {
                func_020ceaa8(0x996A00);
            } while (func_020d4580(1) == 0);
        }
    }
    func_020d3f0c(0xE, arg0, arg1);
}
