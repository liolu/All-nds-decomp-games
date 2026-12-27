#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
s32 func_020e7648();                                /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK func_020e3a70;

void func_020e3a3c(void) {
    if (func_020e7648() != 0) {
        return;
    }
    func_020eb810(3, 0, 0x14, 8);
    func_020d6c58(&func_020e3a70);
}
