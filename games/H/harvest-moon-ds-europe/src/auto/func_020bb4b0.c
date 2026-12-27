#include "m2c.h"

s32 func_020bb490();                                /* extern */
M2C_UNK func_020bb4cc(s32);                         /* extern */

void func_020bb4b0(s32 arg0) {
    func_020bb4cc(arg0 + func_020bb490());
    func_020bb490();
}
