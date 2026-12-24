/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_021ff38c();
s32 func_ov001_021ff89c();
void func_ov001_021ff7c0();
extern M2C_UNK data_ov001_0221c080;

void func_ov001_021ff278(s32 arg0, s16 *arg1, s32 arg2, s16 *arg3, s16 *arg4, s32 arg5) {
    if (arg0 == 1) {
        *arg4 = 1;
        func_ov001_021ff38c(arg2, (s8 *) arg1 + 4, (s32) *arg3, arg5, /* extra? */ ((s8 *) arg1 + 2),
                            /* extra? */ &data_ov001_0221c080, /* extra? */ 8);
        *arg1 = (s16) func_ov001_021ff89c((s32) (u16) *arg3);
        *arg3 += 4;
        return;
    }
    func_ov001_021ff7c0((s32) arg1, arg2, (s32) *arg3);
}
