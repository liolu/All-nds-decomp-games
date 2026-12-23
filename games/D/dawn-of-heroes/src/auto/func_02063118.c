/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
M2C_UNK func_02063458();                         /* extern */
M2C_UNK func_0206472c();         /* extern */
M2C_UNK func_02065278();                            /* extern */
M2C_UNK func_02078a98();                         /* extern */
extern M2C_UNK data_020a46e4;
extern void *data_020c4338;

s32 func_02063118(void) {
    s32 temp_r0;

    if ((data_020c4338 == NULL) || (func_020622d8() != 0) ||
        ((temp_r0 = M2C_FIELD(data_020c4338, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (M2C_FIELD(data_020c4338, u8 *, 0x385) == 0) {
        func_0206472c(1, &data_020a46e4, 0);
        func_02065278();
        func_02063458(3);
        return 1;
    }
    M2C_FIELD(data_020c4338, s8 *, 0x2D) = 1;
    func_02078a98(M2C_FIELD(data_020c4338, s32 *, 0));
    M2C_FIELD(data_020c4338, s8 *, 0x2D) = 0;
    return 0;
}
