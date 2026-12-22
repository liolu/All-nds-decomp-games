#include "m2c.h"

s32 func_020a9e28();                                /* extern */
M2C_UNK func_020a9e54();                 /* extern */

void func_020a9ed0(M2C_UNK arg0, s32 arg1) {
    func_020a9e54(arg0, (u8) (~arg1 & func_020a9e28()));
}
