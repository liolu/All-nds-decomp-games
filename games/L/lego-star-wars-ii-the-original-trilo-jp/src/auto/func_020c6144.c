/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c4320();                            /* extern */
M2C_UNK func_020cb054();                            /* extern */

void func_020c6144(void) {
    func_020cb054();
    func_020c4320();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
