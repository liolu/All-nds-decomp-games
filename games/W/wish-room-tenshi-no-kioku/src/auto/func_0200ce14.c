#include "m2c.h"

M2C_UNK func_020bd830();                /* extern */
M2C_UNK func_020bedfc();       /* extern */
M2C_UNK func_020bf260();                            /* extern */
M2C_UNK func_020c33c8();                            /* extern */
M2C_UNK func_020c33f0();                     /* extern */

void func_0200ce14(void) {
    func_020bedfc(0x04000050, 0x3F, -0x10);
    func_020bedfc(0x04001050, 0x3F, -0x10);
    func_020bd830(0x0400006C, -0x10);
    func_020bd830(0x0400106C, -0x10);
    func_020bf260();
    *(s32 *) 0x04000540 = 0;
    func_020c33c8();
    func_020c33c8();
    func_020c33f0(0);
}
