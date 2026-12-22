#include "m2c.h"

s32 func_020580cc();                     /* extern */
M2C_UNK func_02058170(); /* extern */
M2C_UNK func_020581fc();              /* extern */
M2C_UNK func_020582d0(); /* extern */
M2C_UNK func_020583f8();     /* extern */
M2C_UNK func_0205841c();     /* extern */
M2C_UNK func_02058458();     /* extern */
M2C_UNK func_0205c0e0();                            /* extern */

void func_02066b78(void *arg0) {
    func_0205c0e0();
    if (func_020580cc(arg0, arg0 + 0x768) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x194) == 1) {
            func_02058170(arg0, arg0 + 0x768, 1, 0xFAB, 0xFA9, 0xFAC, 0xFAD);
        } else {
            func_02058170(arg0, arg0 + 0x768, 0, 0xFAB, 0xFA9, 0xFAA, 0xFAD);
        }
    } else {
        func_020581fc(arg0, arg0 + 0x768);
    }
    func_0205841c(arg0, arg0 + 0x768, 0x10);
    func_020583f8(arg0, arg0 + 0x768, 3);
    func_020582d0(arg0, arg0 + 0x30, arg0 + 0x768, 0x1388);
    func_02058458(arg0, arg0 + 0x768, 0xF);
}
