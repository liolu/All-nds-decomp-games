#include "m2c.h"

M2C_UNK func_02076bac();            /* extern */

void func_0207bb04(M2C_UNK arg0) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02076bac(arg0, 0);
}
