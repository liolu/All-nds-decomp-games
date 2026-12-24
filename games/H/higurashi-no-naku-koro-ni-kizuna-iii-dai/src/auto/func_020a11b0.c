#include "m2c.h"

M2C_UNK func_0202f4f0();                     /* extern */
M2C_UNK func_0202f660();                     /* extern */
M2C_UNK func_0207c704(); /* extern */

void func_020a11b0(void) {
    func_0202f660(4);
    func_0207c704(0x20, 0x20, 0, 0, *(u16 *) 0x04001008 | 0x80000000, 0xFFFF);
    func_0202f4f0(5);
    *(s16 *) 0x04001050 = 0;
}
