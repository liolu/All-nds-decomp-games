/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d3c84();                            /* extern */
s32 func_020d4120();                /* extern */
extern M2C_UNK func_020d3cc4;

s32 func_020d41cc(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020d4120(&func_020d3cc4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d3c84();
    return sp0;
}
