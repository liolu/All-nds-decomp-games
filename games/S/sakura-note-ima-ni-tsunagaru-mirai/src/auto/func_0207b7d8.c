/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_0206f384();                     /* extern */
M2C_UNK _ZN12Cls_02073814D1Ev();                  /* extern */
M2C_UNK func_0207484c();                  /* extern */
M2C_UNK func_02076d8c();                  /* extern */
M2C_UNK func_02077c38();           /* extern */
M2C_UNK func_0207c070();                  /* extern */
extern M2C_UNK data_020a50b0;

M2C_UNK **func_0207b7d8(M2C_UNK **arg0) {
    s32 var_r8;
    s32 var_r9;

    *arg0 = &data_020a50b0;
    func_0206f384(0xA30);
    func_0207c070(arg0);
    func_0207484c(arg0);
    func_02076d8c(arg0);
    var_r9 = 0;
    do {
        var_r8 = 0;
    loop_2:
        if (M2C_FIELD(&arg0[var_r9], s32 *, 0x468) & (1 << var_r8)) {
            func_02077c38(var_r9, var_r8, 1);
        }
        var_r8 += 1;
        if (var_r8 < 0x10) {
            goto loop_2;
        }
        var_r9 += 1;
    } while (var_r9 < 4);
    _ZN12Cls_02073814D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
