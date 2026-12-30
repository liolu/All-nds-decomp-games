#include "m2c.h"

M2C_UNK func_020bf5e8();                /* extern */
M2C_UNK func_020c0bb4();       /* extern */
M2C_UNK func_020c1018();                            /* extern */
M2C_UNK func_020c5208();                            /* extern */
M2C_UNK func_020c5230();                     /* extern */

void func_0200cee8(void) {
    func_020c0bb4(0x04000050, 0x3F, -0x10);
    func_020c0bb4(0x04001050, 0x3F, -0x10);
    func_020bf5e8(0x0400006C, -0x10);
    func_020bf5e8(0x0400106C, -0x10);
    func_020c1018();
    *(s32 *) 0x04000540 = 0;
    func_020c5208();
    func_020c5208();
    func_020c5230(0);
}
