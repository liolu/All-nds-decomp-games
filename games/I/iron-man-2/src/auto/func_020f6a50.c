/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201da80();                         /* extern */
M2C_UNK func_0203e20c();                            /* extern */
s8 func_020f61dc();                              /* extern */
extern void *data_021b3800;

void func_020f6a50(void *arg0, s32 arg1) {
    s8 temp_r5;

    func_0201da80(M2C_FIELD(arg0, s32 *, 0x1E0));
    temp_r5 = func_020f61dc(arg1);
    func_0203e20c();
    M2C_FIELD(data_021b3800, s8 *, 0x69) = temp_r5;
    M2C_FIELD(arg0, s8 *, 0x1F0)         = 1;
}
