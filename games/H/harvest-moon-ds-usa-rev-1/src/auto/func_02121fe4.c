#include "m2c.h"

s32 func_020c6dc0(s32);                             /* extern */
M2C_UNK func_020c6df0(s32);                         /* extern */

void func_02121fe4(s32 arg0) {
    if (func_020c6dc0(arg0 + 0x689) != 0) {
        return;
    }
    func_020c6df0(arg0 + 0x654);
}
