/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c2ee4();                        /* extern */
s32 func_020c2f04();                             /* extern */
s32 func_020c3238();                    /* extern */
M2C_UNK func_020c3748();       /* extern */
extern s32 data_021c3f7c;

s32 func_020c2d94(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_021c3f7c;
    temp_r0 = func_020c2ee4(temp_r4, func_020c3238(func_020c2f04(temp_r4), arg1));
    if (temp_r0 == 0) {
        return 0;
    }
    func_020c3748(arg0, temp_r0, arg2);
    return 1;
}
