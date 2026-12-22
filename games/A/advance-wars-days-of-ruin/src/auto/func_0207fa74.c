#include "m2c.h"

M2C_UNK func_02004ff8();            /* extern */
M2C_UNK func_020051c8();                     /* extern */
M2C_UNK func_0209ccb8();          /* extern */
extern M2C_UNK func_0207fab8;

void func_0207fa74(M2C_UNK arg0) {
    func_02004ff8(2, arg0);
    func_020051c8(2);
    func_0209ccb8(&func_0207fab8, 2);
}
