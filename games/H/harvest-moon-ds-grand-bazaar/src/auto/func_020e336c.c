#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6cb8();              /* extern */
M2C_UNK func_020eb810(); /* extern */
M2C_UNK func_020ec300();            /* extern */
extern M2C_UNK func_020e33d8;

void func_020e336c(void) {
    s32 sp0;

    func_020eb810(2, 0, 0x15, 8);
    func_020ec300(0, 0x15);
    func_020d6cb8(0, &sp0);
    if (sp0 == 0) {
        func_020eb810(2, 1, 1, 8);
        func_020ec300(1, 1);
    }
    func_020d6c58(&func_020e33d8);
}
