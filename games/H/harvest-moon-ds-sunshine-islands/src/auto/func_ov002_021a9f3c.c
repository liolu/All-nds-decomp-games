#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_ov002_02178ae4();          /* extern */
s32 func_ov002_021a8150();                       /* extern */
s32 func_ov002_021a8a04();                       /* extern */
s32 func_ov002_021a9880(); /* extern */
s32 func_ov002_021aa0e0();                       /* extern */
s32 func_ov002_021aa2fc();     /* extern */
s32 func_ov002_021aadb4();                          /* extern */
M2C_UNK func_ov002_021ab298();                   /* extern */
M2C_UNK func_ov002_021affa8();         /* extern */
M2C_UNK func_ov002_021affec();          /* extern */
s32 func_ov002_021b1588();                          /* extern */

s32 func_ov002_021a9f3c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r7;

    temp_r5 = func_ov002_021b1588();
    temp_r6 = func_ov002_021aadb4();
    if (arg1 == 4) {
        func_ov002_021affec(temp_r5, 0);
        func_ov002_02178ae4(func_ov002_021a8a04(temp_r6), -1);
        temp_r0 = func_02029168(0x28);
        var_r4  = temp_r0;
        if (var_r4 != 0) {
            var_r4 = func_ov002_021aa2fc(temp_r0, arg0, 3);
        }
        func_ov002_021ab298(temp_r6);
        return var_r4;
    }
    temp_r0_2 = func_02029168(0x2C);
    var_r7    = temp_r0_2;
    if (var_r7 != 0) {
        var_r7 = func_ov002_021a9880(temp_r0_2, arg0, 3, arg1);
    }
    if (arg1 != 3) {
        func_ov002_021affec(temp_r5, 1);
        temp_r4 = func_ov002_021a8150(var_r7);
        func_ov002_021affa8(temp_r5, temp_r4, func_ov002_021aa0e0(arg1));
    } else {
        func_ov002_021affec(temp_r5, 0);
    }
    func_ov002_021ab298(temp_r6);
    return var_r7;
}
