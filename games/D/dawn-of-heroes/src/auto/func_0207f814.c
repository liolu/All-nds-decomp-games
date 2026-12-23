/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d140();              /* extern */
s32 func_0206d2d8();                             /* extern */
M2C_UNK func_0207cd94();            /* extern */
M2C_UNK func_0207e604();                      /* extern */
s32 func_0207f0a4();                          /* extern */
s32 func_0207f70c();                          /* extern */

s32 func_0207f814(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r6;

    if (func_0206d2d8(M2C_FIELD(arg0, s32 *, 0x6B4)) == 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    temp_r0 = func_0206d140(M2C_FIELD(arg0, s32 *, 0x6B4), M2C_FIELD(arg0, s32 *, 0x7C) + temp_r4, 0x1000 - temp_r4, 0);
    if ((u32) (temp_r0 + 1) <= 1U) {
        func_0207e604(arg0);
        return 3;
    }
    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) + temp_r0);
    if ((M2C_FIELD(arg0, s32 *, 0) == 2) || ((s32) M2C_FIELD(arg0, s32 *, 0x7CC) > 0)) {
        func_0207cd94(arg0 + 0x6C0, M2C_FIELD(arg0, s32 *, 0x7C) + temp_r4, M2C_FIELD(arg0, s32 *, 0x80) - temp_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 3) {
        var_r6 = func_0207f0a4(arg0);
    }
    if (var_r6 != 0) {
        return var_r6;
    }
    if ((M2C_FIELD(arg0, s32 *, 0) == 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x80) > 0)) {
        return func_0207f70c(arg0);
    }
    return 0;
}
