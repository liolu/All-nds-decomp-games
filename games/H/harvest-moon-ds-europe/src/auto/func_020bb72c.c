#include "m2c.h"

s32 func_020bb710();                         /* extern */
M2C_UNK func_020bb758();                /* extern */

void func_020bb72c(M2C_UNK arg0, s32 arg1) {
    func_020bb758(arg0, arg1 + func_020bb710());
    func_020bb710(arg0);
}
