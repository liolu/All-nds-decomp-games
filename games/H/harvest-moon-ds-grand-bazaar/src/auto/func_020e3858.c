#include "m2c.h"

M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6cb8();              /* extern */
M2C_UNK func_020e38b0();                            /* extern */
M2C_UNK func_020e4f4c();                            /* extern */
M2C_UNK func_020e590c();                            /* extern */
extern M2C_UNK func_020e391c;

void func_020e3858(void) {
    s32 sp0;

    func_020e4f4c();
    func_020d6cb8(0, &sp0);
    func_020e38b0();
    func_020d2b24(0x31, -1, 0);
    if (sp0 != 2) {
        func_020d31ac();
    }
    if (sp0 == 1) {
        func_020e590c();
    }
    func_020d6c58(&func_020e391c);
}
