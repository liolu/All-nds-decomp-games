#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e3a34();                            /* extern */
M2C_UNK func_020e3a38();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e75f0();                            /* extern */
s32 func_020e7634();                                /* extern */
extern M2C_UNK func_020e3a3c;

void func_020e39f8(void) {
    func_020e3a34();
    func_020e3a38();
    if (func_020e7634() != 0) {
        return;
    }
    func_020e6010(6);
    func_020e75f0();
    func_020e6010(6);
    func_020d6c58(&func_020e3a3c);
}
