#include "m2c.h"

M2C_UNK func_02038130();                            /* extern */

void func_020372a4(void) {
    func_02038130();
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 2;
}
