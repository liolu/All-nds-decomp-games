/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02148530();                /* extern */
M2C_UNK func_02148aa4();                            /* extern */
extern M2C_UNK func_02148a9c;

s32 func_021484f4(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02148530(&func_02148a9c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02148aa4();
    return sp0;
}
