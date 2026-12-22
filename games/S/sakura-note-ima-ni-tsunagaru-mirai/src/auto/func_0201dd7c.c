#include "m2c.h"

M2C_UNK func_0200b2fc();                            /* extern */
M2C_UNK func_0201d9fc();                            /* extern */

void func_0201dd7c(void) {
    func_0200b2fc();
    func_0201d9fc();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
