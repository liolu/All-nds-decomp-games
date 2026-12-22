#include "m2c.h"

M2C_UNK func_01ffa8c4();             /* extern */
s32 func_ov010_02226334(); /* extern */

void func_020e3738(void *arg0) {
    *M2C_FIELD(arg0, s32 **, 0x40) = 0;
    if (func_ov010_02226334(0, 2, 0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), arg0) != 0) {
        return;
    }
    func_01ffa8c4(arg0, 1);
}
