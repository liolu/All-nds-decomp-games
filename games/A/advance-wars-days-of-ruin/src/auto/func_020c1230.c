#include "m2c.h"

M2C_UNK func_0209cce4();          /* extern */
s32 func_020c11e4();                             /* extern */
M2C_UNK func_020c1298();  /* extern */
extern M2C_UNK func_020c1364;

void func_020c1230(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    if (func_020c11e4(arg0 + (arg2 << 5)) == 0) {
        return;
    }
    func_0209cce4(&func_020c1364, 1);
    func_020c1298(arg0, arg1, arg2, arg3);
}
