/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0206c84c();                            /* extern */
M2C_UNK func_02079b28();                            /* extern */

void func_0206f058(void) {
    func_02079b28();
    func_0206c84c();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
