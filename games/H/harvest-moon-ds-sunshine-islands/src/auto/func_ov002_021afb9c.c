#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02031b34();                             /* extern */
s32 func_ov002_021a8150();                       /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
M2C_UNK func_ov002_021ab298();                      /* extern */
s32 func_ov002_021af428(); /* extern */
s32 func_ov002_021af888();                       /* extern */
M2C_UNK func_ov002_021affa8();         /* extern */
s32 func_ov002_021b1588();                   /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021afb9c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    temp_r0 = func_02029168(0x34);
    var_r6  = temp_r0;
    if (var_r6 != 0) {
        var_r6 = func_ov002_021af428(temp_r0, arg0, 3, arg1);
    }
    temp_r5 = func_ov002_021b1588(arg0);
    if (arg1 == 0) {
        temp_r4 = func_ov002_021af888(var_r6);
        func_ov002_021affa8(temp_r5, temp_r4, func_ov002_021a8150(var_r6));
    } else {
        func_ov002_021affa8(temp_r5, func_02031b34(data_020f57c0), 0x2D);
    }
    func_ov002_021aadb4();
    func_ov002_021ab298();
    return var_r6;
}
