#include "m2c.h"

M2C_UNK func_020bd544();                /* extern */
M2C_UNK func_020beb10();       /* extern */
M2C_UNK func_020bef74();                            /* extern */
M2C_UNK func_020c30dc();                            /* extern */
M2C_UNK func_020c3104();                     /* extern */

void func_0200cdb0(void) {
    func_020beb10(0x04000050, 0x3F, -0x10);
    func_020beb10(0x04001050, 0x3F, -0x10);
    func_020bd544(0x0400006C, -0x10);
    func_020bd544(0x0400106C, -0x10);
    func_020bef74();
    *(s32 *) 0x04000540 = 0;
    func_020c30dc();
    func_020c30dc();
    func_020c3104(0);
}
