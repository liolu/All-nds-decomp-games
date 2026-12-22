/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02016854();      /* extern */
s32 func_02033ad0();                    /* extern */
extern s32 *data_020ca580;

s32 func_020339cc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    if (arg3 == 0) {
        temp_r0 = *data_020ca580 & 2;
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return func_02016854(arg0, func_02033ad0(arg1, arg3), arg2, arg4);
}
