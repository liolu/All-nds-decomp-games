/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_020142b4(M2C_UNK *, s32, s32);             /* extern */
extern M2C_UNK data_02038540;
extern M2C_UNK data_ov000_0204c7e0;

s32 ReadAnaFileNowSeekPos(void *arg0, void *arg1) {
    M2C_UNK var_r0;

    if (func_020142b4(&data_02038540, arg0, arg1) != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
