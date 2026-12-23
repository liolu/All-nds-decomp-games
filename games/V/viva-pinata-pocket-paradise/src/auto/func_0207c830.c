/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207c458();                             /* extern */
s32 *func_0207c4c8();                     /* extern */
M2C_UNK func_0207c888();                      /* extern */
M2C_UNK func_0207c9a4();                      /* extern */
s16 func_0207ca44();                /* extern */
s32 *func_02083010();                       /* extern */

void func_0207c830(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_r0;

    var_r0 = func_02083010(4, 0x35);
    if (var_r0 != NULL) {
        var_r0 = func_0207c4c8(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 **, 4)  = var_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = func_0207c458(arg2);
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    func_0207c888(arg0);
    func_0207c9a4(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) *M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(arg0, s16 *, 0x50) = func_0207ca44(arg0, 0, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg0, s8 *, 0x54)  = 0;
}
