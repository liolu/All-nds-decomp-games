/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02079ed0(); /* extern */

void func_020680c0(void) {
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_02079ed0(0, 0xC0000, 0, 0x100000, -0x400000, 0x400000, 0x400000, 1, 0);
    *(s32 *) 0x0400044C = 0;
}
