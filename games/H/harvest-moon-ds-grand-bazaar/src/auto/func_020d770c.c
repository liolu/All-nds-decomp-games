#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK func_020d7748;

void func_020d770c(void) {
    func_020eb810(2, 1, 2, 0x14);
    func_020eb810(2, 0, 2, 0x14);
    func_020d6c58(&func_020d7748);
}
