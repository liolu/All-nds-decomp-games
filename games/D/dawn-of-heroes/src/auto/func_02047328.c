/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02047328(void *arg0, s32 *arg1) {
    u32 temp_r1;

    temp_r1 = *arg1 - 0x544F;
    switch (temp_r1) {
        case 3:
            M2C_FIELD(arg0, s16 *, 0xF4) = 0;
            M2C_FIELD(arg0, s16 *, 0xF6) = -2;
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0xF4) = 0;
            M2C_FIELD(arg0, s16 *, 0xF6) = -2;
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0xF4) = 0;
            M2C_FIELD(arg0, s16 *, 0xF6) = -1;
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0xF4) = 0;
            M2C_FIELD(arg0, s16 *, 0xF6) = -2;
            break;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s16, s16), 0x48)(arg0, (s16) M2C_FIELD(arg0, s32 *, 0x30),
                                                                                (s16) M2C_FIELD(arg0, s32 *, 0x54));
}
