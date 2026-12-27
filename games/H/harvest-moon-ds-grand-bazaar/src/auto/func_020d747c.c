#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK func_020d74b8;

void func_020d747c(void) {
    func_020eb810(3, 1, 0x3F, 0x14);
    func_020eb810(3, 0, 0x3F, 0x14);
    func_020d6c58(&func_020d74b8);
}
