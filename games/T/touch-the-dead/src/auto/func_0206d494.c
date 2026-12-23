/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f968();              /* extern */
extern M2C_UNK data_020acf64;

void func_0206d494(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x24) + arg1;
    if (temp_r4 > (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0x47)) {
        if (temp_r4 >= 0xFA) {
            func_0206f968(M2C_FIELD(arg0, s32 *, 0xC), &data_020acf64);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0x47) = (u8) temp_r4;
    }
}
