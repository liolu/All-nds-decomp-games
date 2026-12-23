/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201e308(); /* extern */
M2C_UNK func_0201e418();                    /* extern */
extern M2C_UNK data_0208d278;

s32 func_0201e360(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    temp_r0 = func_0201e308(arg0, arg1, arg2, &data_0208d278, arg4, arg5);
    if (temp_r0 != 0) {
        func_0201e418(temp_r0, arg3);
    }
    return temp_r0;
}
