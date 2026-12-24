/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa690();
void func_0201f96c();
extern M2C_UNK data_027e03ec;

void func_020a17e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    void **temp_r0;

    temp_r0 = (void **) func_020aa690(arg0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32, s32, s32, s32), 0x3C)(temp_r0, arg1, arg2, arg3, (s32) arg4, 0,
                                                                                  (s32) arg5);
    func_0201f96c((s32) &data_027e03ec);
}
