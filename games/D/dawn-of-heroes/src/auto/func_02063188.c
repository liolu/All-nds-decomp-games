/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
s32 func_02063318();                             /* extern */
M2C_UNK func_02078a80();                            /* extern */
extern void *data_020c4338;

s32 func_02063188(s32 arg0) {
    s32 temp_r0;

    if ((data_020c4338 == NULL) || (func_020622d8() != 0) ||
        ((temp_r0 = M2C_FIELD(data_020c4338, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (func_02063318(arg0) == 0) {
        return -2;
    }
    func_02078a80();
    return 0;
}
