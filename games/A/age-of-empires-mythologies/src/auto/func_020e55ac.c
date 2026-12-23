/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
M2C_UNK func_020e5910();                         /* extern */
M2C_UNK func_020e6c40();         /* extern */
M2C_UNK func_020e7668();                            /* extern */
M2C_UNK func_020fb26c();                         /* extern */
extern M2C_UNK data_0214f830;
extern void *data_0215fe70;

s32 func_020e55ac(void) {
    s32 temp_r0;

    if ((data_0215fe70 == NULL) || (func_020e4768() != 0) ||
        ((temp_r0 = M2C_FIELD(data_0215fe70, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (M2C_FIELD(data_0215fe70, u8 *, 0x385) == 0) {
        func_020e6c40(1, &data_0214f830, 0);
        func_020e7668();
        func_020e5910(3);
        return 1;
    }
    M2C_FIELD(data_0215fe70, s8 *, 0x2D) = 1;
    func_020fb26c(M2C_FIELD(data_0215fe70, s32 *, 0));
    M2C_FIELD(data_0215fe70, s8 *, 0x2D) = 0;
    return 0;
}
