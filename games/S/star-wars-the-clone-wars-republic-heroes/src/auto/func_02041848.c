/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203c848();                 /* extern */
s32 func_02040fac();                   /* extern */
M2C_UNK func_02041880();                            /* extern */
s32 func_0206ab28();                             /* extern */
extern void *data_020ad91c;

void func_02041848(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_02041880();
    M2C_FIELD(data_020ad91c, s8 *, 0x6EC) = 1;
    temp_r0                               = func_0206ab28(0x40);
    var_r1                                = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02040fac(temp_r0, temp_r4, M2C_FIELD(arg0, s32 *, 8));
    }
    func_0203c848(arg0, var_r1);
}
