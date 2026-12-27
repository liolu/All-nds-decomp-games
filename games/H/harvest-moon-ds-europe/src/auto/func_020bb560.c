#include "m2c.h"

s32 func_020bb540();                                /* extern */
M2C_UNK func_020bb57c(s32);                         /* extern */

void func_020bb560(s32 arg0) {
    func_020bb57c(arg0 + func_020bb540());
    func_020bb540();
}
