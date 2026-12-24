/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
s32 func_0211107c();
s32 func_02145300();
extern M2C_UNK data_02170880;
extern M2C_UNK data_0217089c;
extern M2C_UNK data_021708a4;

s32 func_02122934(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == NULL) {
        func_02143468((s32) &data_0217089c, (s32) &data_021708a4, (s32) &data_02170880, 0x99);
    }
    if (arg0 == NULL) {
        return 0;
    }
    (*(s32 *) sp0) = arg1;
    temp_r0        = func_0211107c(M2C_FIELD(arg0, s32 *, 0x18), (s32) sp0);
    if ((temp_r0 == 0) || (temp_r4 = M2C_FIELD(temp_r0, s32 *, 4), (func_02145300(temp_r4) == 0))) {
        return arg2;
    }
    return temp_r4;
}
