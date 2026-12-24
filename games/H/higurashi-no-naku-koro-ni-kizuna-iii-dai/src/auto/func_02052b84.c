#include "m2c.h"

M2C_UNK func_02052b64();                            /* extern */
M2C_UNK func_02052b74();                     /* extern */
s32 func_02052bc4(); /* extern */

s32 func_02052b84(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    func_02052b64();
    temp_r4 = func_02052bc4(arg0, arg1, arg2, arg3);
    func_02052b74(arg0);
    return temp_r4;
}
