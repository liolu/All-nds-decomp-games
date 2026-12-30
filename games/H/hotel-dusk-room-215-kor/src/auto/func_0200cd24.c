#include "m2c.h"

M2C_UNK func_020beaa8();                /* extern */
M2C_UNK func_020bfcf4();       /* extern */
M2C_UNK func_020bff48();                            /* extern */
M2C_UNK func_020c2ec4();                            /* extern */
M2C_UNK func_020c2f94();                     /* extern */

void func_0200cd24(void) {
    func_020bfcf4(0x04000050, 0x3F, -0x10);
    func_020bfcf4(0x04001050, 0x3F, -0x10);
    func_020beaa8(0x0400006C, -0x10);
    func_020beaa8(0x0400106C, -0x10);
    func_020bff48();
    *(s32 *) 0x04000540 = 0;
    func_020c2ec4();
    func_020c2ec4();
    func_020c2f94(0);
}
