/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a6b8();                            /* extern */
M2C_UNK func_0201a8d4();                            /* extern */
void *func_0201c2dc();                              /* extern */

void func_0201c9e8(s32 arg0) {
    if (arg0 == 0) {
        M2C_FIELD(func_0201c2dc(), s8 *, 5)     = 1;
        M2C_FIELD(func_0201c2dc(), s8 *, 0x2D4) = 1;
        return;
    }
    func_0201a6b8();
    func_0201a8d4();
    M2C_FIELD(func_0201c2dc(), s8 *, 5) = 0;
}
