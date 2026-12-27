#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6cb8();              /* extern */
M2C_UNK func_020e65f8();                            /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK func_020e3744;

void func_020e36ec(void) {
    s32 sp0;

    func_020d6cb8(0, &sp0);
    if (sp0 != 0) {
        func_020e65f8();
    }
    func_020eb810(3, 1, 1, 8);
    func_020eb810(3, 0, 0x15, 8);
    func_020d6c58(&func_020e3744);
}
