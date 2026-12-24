#include "m2c.h"

M2C_UNK func_02027d88();                            /* extern */
M2C_UNK func_0202fd54();                            /* extern */
M2C_UNK func_02032578();                            /* extern */
M2C_UNK func_0207b738();                     /* extern */
s32 func_0207c2d4();                                /* extern */
M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0207e440();   /* extern */
M2C_UNK func_0207fb54();                            /* extern */
M2C_UNK func_02082068();                            /* extern */

void func_0202d6b0(void) {
    if (func_0207c2d4() != 3) {
        return;
    }
    func_0207e410();
    func_0207e440(3, 0x20, 0);
    func_0202fd54();
    func_02032578();
    func_0207b738(0);
    func_02082068();
    func_0207fb54();
    func_02027d88();
}
