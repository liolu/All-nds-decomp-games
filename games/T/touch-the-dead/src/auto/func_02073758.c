/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e440();      /* extern */
s32 *func_02072f30();               /* extern */
M2C_UNK func_0207364c();     /* extern */
s32 func_020737a4();         /* extern */
extern M2C_UNK data_020ad840;

s32 func_02073758(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 *temp_r0;

    sp0     = arg3;
    temp_r0 = func_02072f30(arg0, arg1, 0);
    if (*temp_r0 == 0) {
        func_0206e440(arg0, arg1, &data_020ad840);
    }
    if (*temp_r0 == 6) {
        func_0207364c(arg0, temp_r0, arg1, arg2);
        return M2C_FIELD(arg0, s32 *, 8);
    }
    return func_020737a4(arg0, temp_r0, arg2, sp0);
}
