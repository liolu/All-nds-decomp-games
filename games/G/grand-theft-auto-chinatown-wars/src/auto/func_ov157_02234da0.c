/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov157_02234e30();
void func_0200c408();
extern M2C_UNK data_ov157_02238960;

void func_ov157_02234da0(void **arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4) {
    void *temp_r0;

    if ((*arg0 != 0) && (func_ov157_02234e30((s32) arg0, M2C_FIELD(&data_ov157_02238960, s32 *, 4) + arg1,
                                             M2C_FIELD(&data_ov157_02238960, s32 *, 0xC) + arg2 + 0x100) != 0)) {
        temp_r0 = *arg0;
        func_0200c408((s32) temp_r0, arg3 + M2C_FIELD(temp_r0, s16 *, 0x18), arg4 + M2C_FIELD(temp_r0, s16 *, 0x1A));
    }
}
