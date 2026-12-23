/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e5910();                            /* extern */
extern void *data_0215fe70;

void func_020e5ae4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(data_0215fe70, s32 *, 0x28) != 4) {
        func_020e5910();
    }
    M2C_FIELD(data_0215fe70, M2C_UNK(**)(s32, s32, s32), 0x78)(arg0, arg1, M2C_FIELD(data_0215fe70, s32 *, 0x7C));
}
