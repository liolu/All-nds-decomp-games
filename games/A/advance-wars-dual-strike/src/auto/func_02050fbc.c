/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021d88(); /* extern */
extern M2C_UNK data_027e0040;

void func_02050fbc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < -0x10) {
        return;
    }
    if (arg1 < -0x10) {
        return;
    }
    if (arg0 >= 0x100) {
        return;
    }
    if (arg1 >= 0xC0) {
        return;
    }
    func_02021d88(4, arg0 & 0x1FF, (u8) arg1, &data_027e0040, 0x800, (arg2 * 4) + 0x10);
}
