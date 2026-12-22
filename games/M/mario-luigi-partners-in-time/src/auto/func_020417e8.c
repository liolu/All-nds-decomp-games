/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02041824(); /* extern */
M2C_UNK func_02041d44();                            /* extern */
extern M2C_UNK func_02041d3c;

s32 func_020417e8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02041824(arg0, arg1, &func_02041d3c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02041d44();
    return sp0;
}
