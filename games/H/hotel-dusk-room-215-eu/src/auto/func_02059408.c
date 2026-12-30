#include "m2c.h"

u32 func_020d25b0();                         /* extern */
M2C_UNK func_020d25cc();            /* extern */

s32 func_02059408(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020d25b0(arg2) > 0x20U) {
        return 0;
    }
    func_020d25cc(arg1, arg2);
    return 1;
}
