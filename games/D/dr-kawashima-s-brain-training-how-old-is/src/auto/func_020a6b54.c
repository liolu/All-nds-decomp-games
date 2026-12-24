/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02018f44(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_020a65b0();                                /* extern */

s32 func_020a6b54(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020a65b0();
    if (temp_r0 == 0) {
        func_02018f44(arg0, 0, 0x94E0);
    }
    return temp_r0;
}
