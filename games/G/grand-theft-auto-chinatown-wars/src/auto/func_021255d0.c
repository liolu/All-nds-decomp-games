/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212547c();             /* extern */
M2C_UNK func_02125560();                    /* extern */
s32 func_02125654();                                /* extern */
extern M2C_UNK func_021255fc;

s32 func_021255d0(void) {
    s32 temp_r0;

    temp_r0 = func_02125654();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_02125560(temp_r0, func_0212547c(&func_021255fc, temp_r0, 1));
    return temp_r0;
}
