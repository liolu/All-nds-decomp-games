#include "m2c.h"

M2C_UNK func_020375e4();                            /* extern */

void func_02036760(void) {
    func_020375e4();
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 2;
}
