#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK func_020e085c;

void func_020e0820(void) {
    func_020eb810(3, 1, 1, 8);
    func_020eb810(3, 0, 0x14, 8);
    func_020d6c58(&func_020e085c);
}
