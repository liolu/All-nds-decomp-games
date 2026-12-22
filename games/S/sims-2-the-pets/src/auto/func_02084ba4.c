/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ab4f8();       /* extern */

void func_02084ba4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_020ab4f8(arg0 + 0x3A4, 0x28000, 0x96000);
    } else {
        func_020ab4f8(arg0 + 0x3A4, 0x104000, 0xC8000);
    }
    if (arg2 != 0) {
        func_020ab4f8(arg0 + 0x430, 0xAA000, 0x96000);
        return;
    }
    func_020ab4f8(arg0 + 0x430, 0x104000, 0xC8000);
}
