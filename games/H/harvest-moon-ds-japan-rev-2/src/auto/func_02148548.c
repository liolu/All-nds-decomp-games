/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02148584(); /* extern */
M2C_UNK func_02148aa4();                            /* extern */
extern M2C_UNK func_02148a9c;

s32 func_02148548(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02148584(arg0, arg1, &func_02148a9c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02148aa4();
    return sp0;
}
