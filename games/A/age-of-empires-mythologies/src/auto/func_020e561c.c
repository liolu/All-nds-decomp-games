/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
s32 func_020e57d0();                             /* extern */
M2C_UNK func_020fb254();                            /* extern */
extern void *data_0215fe70;

s32 func_020e561c(s32 arg0) {
    s32 temp_r0;

    if ((data_0215fe70 == NULL) || (func_020e4768() != 0) ||
        ((temp_r0 = M2C_FIELD(data_0215fe70, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (func_020e57d0(arg0) == 0) {
        return -2;
    }
    func_020fb254();
    return 0;
}
