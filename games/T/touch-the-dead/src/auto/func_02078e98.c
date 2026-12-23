/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077c60();                    /* extern */
s32 func_02078f00();                                /* extern */

s32 func_02078e98(void *arg0) {
    func_02077c60(arg0 + 0x30, func_02078f00());
    return M2C_FIELD(arg0, s32 *, 0x40);
}
