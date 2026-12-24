#include "m2c.h"

M2C_UNK func_01ff8f2c();       /* extern */
M2C_UNK func_020bd074();          /* extern */
M2C_UNK func_020bd21c(); /* extern */
s32 func_020bd2b8();            /* extern */
M2C_UNK func_020d60b0();                            /* extern */
s32 _d2f();                                /* extern */
M2C_UNK _fdiv();                    /* extern */
M2C_UNK _f2d();                            /* extern */
s32 _fflt();                                /* extern */
s32 _fsub();                    /* extern */

s32 func_01ff8e98(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 var_r4;

    func_020bd074(arg0, sp18);
    func_020bd074(arg1, spC);
    func_01ff8f2c(func_020bd2b8(sp18, spC), -0x1000, 0x1000);
    _fdiv(_fflt(), 0x45800000);
    _f2d();
    func_020d60b0();
    var_r4 = _d2f();
    func_020bd21c(sp18, spC, sp0);
    if (M2C_FIELD(sp0, s32 *, 4) < 0) {
        var_r4 = _fsub(0, var_r4);
    }
    return var_r4;
}
