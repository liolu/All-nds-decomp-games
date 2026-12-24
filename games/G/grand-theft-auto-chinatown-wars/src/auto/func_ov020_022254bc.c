/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a24a4();                         /* extern */
M2C_UNK func_020a267c();                    /* extern */
M2C_UNK func_020b8d74();                    /* extern */

void func_ov020_022254bc(void *arg0, s32 arg1) {
    s32 var_r1;

    func_020a24a4(arg0 + 0x26C);
    func_020a267c(arg0 + 0x26C, 0);
    if (arg1 == 0) {
        var_r1 = 0x19;
    } else {
        var_r1 = 9;
    }
    func_020b8d74(arg0 + 0x25C, var_r1);
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s8 *, 0x278)  = 1;
    M2C_FIELD(arg0, s8 *, 0x279)  = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
}
