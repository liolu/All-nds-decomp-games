/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001fdc();      /* extern */
s32 func_0203d1fc();                    /* extern */

void func_0203d128(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0203d1fc(arg0, 0x30) == 0) {
        return;
    }
    func_02001fdc((arg0 + 0x18) & 0x1FF, (u8) (arg1 + 0x10), (arg2 + 2) << 0xC, (arg2 * 0xC) + 0xAE, 0);
}
