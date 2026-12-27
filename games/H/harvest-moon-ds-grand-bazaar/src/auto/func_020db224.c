#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020eb810(); /* extern */
M2C_UNK func_020ec300();            /* extern */
extern M2C_UNK func_020db278;

void func_020db224(void) {
    func_020eb810(2, 1, 1, 8);
    func_020eb810(2, 0, 0x1D, 8);
    func_020ec300(1, 1);
    func_020ec300(0, 0x1D);
    func_020d6c58(&func_020db278);
}
