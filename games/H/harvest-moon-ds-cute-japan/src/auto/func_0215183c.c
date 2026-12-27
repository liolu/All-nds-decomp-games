/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02151878();                /* extern */
M2C_UNK func_02151dec();                            /* extern */
extern M2C_UNK func_02151de4;

s32 func_0215183c(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02151878(&func_02151de4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02151dec();
    return sp0;
}
