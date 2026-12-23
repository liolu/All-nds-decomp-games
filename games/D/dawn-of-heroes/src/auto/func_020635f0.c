/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02063458();                         /* extern */
M2C_UNK func_0206470c();                            /* extern */
extern void *data_020c4338;

void func_020635f0(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(data_020c4338, s32 *, 0x64) = arg1;
        func_02063458(3);
        func_0206470c();
    } else {
        func_02063458(0);
    }
    temp_r3 = M2C_FIELD(data_020c4338, M2C_UNK(**)(s32, s32, s32), 0x70);
    if (temp_r3 != NULL) {
        temp_r3(arg0, arg1, M2C_FIELD(data_020c4338, s32 *, 0x74));
    }
}
