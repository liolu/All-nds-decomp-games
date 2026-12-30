#include "m2c.h"

M2C_UNK func_020376cc();                            /* extern */

void func_02036864(void) {
    func_020376cc();
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 2;
}
