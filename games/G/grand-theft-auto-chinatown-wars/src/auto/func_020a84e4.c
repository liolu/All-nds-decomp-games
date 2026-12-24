/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_020b45ec();
extern M2C_UNK data_021e233c;
extern M2C_UNK data_027e0118;

void func_020a84e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_021e233c, void **, 0x18), s32 *, 4) + (0x14 * (u16) arg2);
    if (temp_r1 != 0) {
        var_r1 = func_02007778((s32) &data_027e0118, temp_r1, 0, 0, /* extra? */ 0, /* extra? */ arg3, /* extra? */ arg4,
                               /* extra? */ arg5, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r1 = 0;
    }
    func_020b45ec(arg0, var_r1);
}
