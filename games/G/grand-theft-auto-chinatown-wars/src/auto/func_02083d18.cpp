/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02010754(...);
M2C_UNK func_02011d98(...);
extern M2C_UNK data_021818e4;

void func_02083d18(s32 arg0, s8 *arg1, s32 arg2) {
    s32 sp14[3];

    if (arg2 == 0xE) {
        func_02011d98(&data_021818e4, arg1, 1, 0);
        (*(s32 *) sp14)           = 0;
        M2C_FIELD(sp14, s32 *, 4) = (s32) (0);
        M2C_FIELD(sp14, s32 *, 8) = (s32) (0);
        func_02010754(&data_021818e4, 0x92, 0x7F, M2C_FIELD(arg1, u16 *, 0x54), 0x190, -1, 1, sp14, 0);
    }
}
}
