/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006b50();                 /* extern */
M2C_UNK func_02007370();                         /* extern */
extern s8 data_020b4656;

void func_02006b7c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    data_020b4656 = 0;
    if (arg3 != 0) {
        func_02007370(4);
    }
    M2C_FIELD(arg0, s8 *, 0x36) = 0;
    func_02006b50(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    temp_r0                      = M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, arg1);
}
