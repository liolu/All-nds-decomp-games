/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111280();              /* extern */
s32 func_02111418();                             /* extern */
M2C_UNK func_02122170();            /* extern */
M2C_UNK func_02123a5c();                      /* extern */
s32 func_0212453c();                          /* extern */
s32 func_02124bc4();                          /* extern */

s32 func_02124cf4(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r6;

    if (func_02111418(M2C_FIELD(arg0, s32 *, 0x6B4)) == 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    temp_r0 = func_02111280(M2C_FIELD(arg0, s32 *, 0x6B4), M2C_FIELD(arg0, s32 *, 0x7C) + temp_r4, 0x1000 - temp_r4, 0);
    if ((u32) (temp_r0 + 1) <= 1U) {
        func_02123a5c(arg0);
        return 3;
    }
    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) + temp_r0);
    if ((M2C_FIELD(arg0, s32 *, 0) == 2) || ((s32) M2C_FIELD(arg0, s32 *, 0x7CC) > 0)) {
        func_02122170(arg0 + 0x6C0, M2C_FIELD(arg0, s32 *, 0x7C) + temp_r4, M2C_FIELD(arg0, s32 *, 0x80) - temp_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 3) {
        var_r6 = func_0212453c(arg0);
    }
    if (var_r6 != 0) {
        return var_r6;
    }
    if ((M2C_FIELD(arg0, s32 *, 0) == 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x80) > 0)) {
        return func_02124bc4(arg0);
    }
    return 0;
}
