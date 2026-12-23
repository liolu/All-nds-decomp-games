/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020e4790();                           /* extern */
extern M2C_UNK (*data_0215fe48)(s32, void *, s32);

void func_020e47e8(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 != 0) {
        temp_r0 = func_020e4790(arg1);
        data_0215fe48(arg0, temp_r0, M2C_FIELD(temp_r0, s32 *, 4) + 0x20);
    }
}
