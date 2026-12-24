#include "m2c.h"

M2C_UNK func_020a9bc4(); /* extern */
M2C_UNK func_020aa414();                     /* extern */
M2C_UNK func_020aa454();                     /* extern */
M2C_UNK func_020aa4c4();                     /* extern */

void func_020a9ac8(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020a9bc4(arg0, 0, 0x18000, 0x400, 0x24000, 0x600, 2, 3);
    func_020aa414(0x80);
    func_020aa454(0x32);
    func_020aa4c4(0);
}
