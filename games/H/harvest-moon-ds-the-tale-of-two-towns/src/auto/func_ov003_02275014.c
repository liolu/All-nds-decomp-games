/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02003728();                         /* extern */
M2C_UNK func_02003744();                    /* extern */
M2C_UNK func_0200385c();                /* extern */
s32 func_ov003_022634b0();                       /* extern */
M2C_UNK func_ov003_022634e0();                   /* extern */
M2C_UNK func_ov003_022751c0();              /* extern */
s32 func_ov003_02275234();                       /* extern */
s32 func_ov003_02275254();                          /* extern */

s32 func_ov003_02275014(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0 = func_ov003_02275254();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r5   = func_ov003_02275234();
    temp_r4   = func_02003728();
    temp_r0_2 = func_ov003_022634b0(temp_r4 + func_02003728(arg2) + 1);
    func_02003744(temp_r0_2, temp_r5);
    func_0200385c(temp_r0_2, arg2);
    func_ov003_022751c0(temp_r0, temp_r0_2);
    func_ov003_022634e0(temp_r0_2);
    return func_ov003_02275234(temp_r0);
}
