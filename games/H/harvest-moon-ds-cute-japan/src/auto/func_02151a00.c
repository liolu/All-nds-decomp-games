/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02151a3c(); /* extern */
M2C_UNK func_02151dec();                            /* extern */
extern M2C_UNK func_02151de4;

s32 func_02151a00(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02151a3c(arg0, arg1, &func_02151de4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02151dec();
    return sp0;
}
