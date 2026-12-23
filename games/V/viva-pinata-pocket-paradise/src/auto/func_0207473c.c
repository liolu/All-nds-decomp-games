/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f50();                            /* extern */
M2C_UNK func_02074f94();                         /* extern */
extern M2C_UNK data_020c6680;

void func_0207473c(void *arg0) {
    u16 temp_r1;
    u32 temp_r0;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        M2C_FIELD(&data_020c6680, s32 *, 0x6C) = (s32) temp_r1;
        func_02074f50();
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 4) - 0xA;
    switch (temp_r0) {
        case 1:
        case 2:
        case 3:
            break;
        case 0:
            func_02074f94(0xB);
            break;
    }
}
