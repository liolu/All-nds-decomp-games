/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cccc();                  /* extern */
M2C_UNK func_0213cd18();                            /* extern */
s32 func_0213cd68();                        /* extern */

s32 func_0213e7d4(s32 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    s32 sp0[3];
    s32 var_r0;

    func_0213cd18();
    var_r0 = func_0213cd68(1, 2);
    if (var_r0 == 0) {
        func_0213cc04(0x1E, arg0);
        M2C_FIELD(sp0, s16 *, 0) = 0x1E;
        M2C_FIELD(sp0, s16 *, 2) = arg1;
        M2C_FIELD(sp0, s16 *, 4) = arg2;
        M2C_FIELD(sp0, s16 *, 6) = arg3;
        M2C_FIELD(sp0, u16 *, 8) = (u16) arg4;
        var_r0                   = func_0213cccc(sp0, 0xA);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
