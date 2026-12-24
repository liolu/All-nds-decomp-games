#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02001588(M2C_UNK, u16);                /* extern */
M2C_UNK func_02004f74(M2C_UNK, M2C_UNK);            /* extern */

void func_0201dfc8(M2C_UNK arg0) {
    u16 temp_r1;

    func_02004f74(1, arg0);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02001588(1, temp_r1);
}
