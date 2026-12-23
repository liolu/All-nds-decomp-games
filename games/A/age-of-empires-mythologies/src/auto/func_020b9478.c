/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214a388;
extern M2C_UNK data_0214a398;
extern M2C_UNK data_0214a3b8;
extern M2C_UNK data_0214a450;

void func_020b9478(u32 *arg0, M2C_UNK **arg1, s32 *arg2) {
    u32 temp_r3;

    temp_r3 = *arg0;
    switch (temp_r3) {                              /* irregular */
        case 0xF17D5C4:
            *arg1 = &data_0214a450;
            *arg2 = 8;
            return;
        case 0xEF4E3942:
            *arg1 = &data_0214a398;
            *arg2 = 4;
            return;
        case 0x206F6C35:
            *arg1 = &data_0214a3b8;
            *arg2 = 4;
            return;
        case 0xD181E208:
            *arg1 = &data_0214a388;
            *arg2 = 1;
            return;
        default:
            *arg1 = NULL;
            *arg2 = 0;
            return;
    }
}
