#include "m2c.h"

M2C_UNK func_020a9bc4(); /* extern */
M2C_UNK func_020aa414();                     /* extern */
M2C_UNK func_020aa454();                     /* extern */
M2C_UNK func_020aa4c4();                     /* extern */

void func_020a9b2c(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_020a9bc4(arg0, arg1, 0, 0, 0xC000, 0x200, 0, 1);
    func_020a9bc4(arg2, arg3, 0x18000, 0x400, 0x24000, 0x600, 2, 3);
    if (arg2 == 0) {
        return;
    }
    func_020aa414(0x80);
    func_020aa454(0x32);
    func_020aa4c4(0);
}
