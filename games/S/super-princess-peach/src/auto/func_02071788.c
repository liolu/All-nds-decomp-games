/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02072354(M2C_UNK, s32, s32, s32);      /* extern */

void func_02071788(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        func_02072354(arg0, 0xE14, arg1, 0x200);
    }
    if (arg2 != 0) {
        func_02072354(arg0, 0x1014, arg2, 0xE2F4);
    }
    if (arg3 == 0) {
        return;
    }
    func_02072354(arg0, 0xF308, arg3, 0x200);
}
