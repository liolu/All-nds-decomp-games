/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200435c();
extern M2C_UNK data_021726e0;

s32 func_02002ef4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg1 * 0x14;
    temp_r4 = arg0 + 0x20;
    func_0200435c((s32) &data_021726e0, arg2, M2C_FIELD((arg0 + temp_r5), s32 *, 0x18) + *(s32 *) ((s8 *) temp_r4 + temp_r5),
                  arg3);
    *(s32 *) ((s8 *) temp_r4 + temp_r5) = *(s32 *) ((s8 *) temp_r4 + temp_r5) + arg3;
    return arg3;
}
