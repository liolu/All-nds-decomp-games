#include "m2c.h"

s32 func_020a210c();                /* extern */
M2C_UNK func_020a5888();                     /* extern */

void func_020a20ec(M2C_UNK arg0) {
    if (func_020a210c(arg0, 1) == 0) {
        return;
    }
    func_020a5888(1);
}
