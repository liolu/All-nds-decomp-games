/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e5910();                         /* extern */
M2C_UNK func_020e6c20();                            /* extern */
extern void *data_0215fe70;

void func_020e5aa8(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(data_0215fe70, s32 *, 0x64) = arg1;
        func_020e5910(3);
        func_020e6c20();
    } else {
        func_020e5910(0);
    }
    temp_r3 = M2C_FIELD(data_0215fe70, M2C_UNK(**)(s32, s32, s32), 0x70);
    if (temp_r3 != NULL) {
        temp_r3(arg0, arg1, M2C_FIELD(data_0215fe70, s32 *, 0x74));
    }
}
