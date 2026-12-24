/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020110b4(); /* extern */
s32 func_02056074();                             /* extern */
extern M2C_UNK data_021818e4;

void func_ov172_02235e78(void *arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void *var_r5;

    func_020110b4(&data_021818e4, 0x266, 0x64, 4, 2, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    var_r4                       = 0;
    var_r5                       = arg0;
    do {
        func_0200c420(func_02056074(M2C_FIELD(var_r5, s32 *, 0x104)), 1);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6U);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    func_0200c420(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x140) * 4)), s32 *, 0x138), 1);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x148);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x20)(temp_r0, 0);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x148);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_2, 1, 1);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x144), 0);
}
