#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_ov002_021a55c8();                   /* extern */
s32 func_ov002_021a8150();                       /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
M2C_UNK func_ov002_021ab298();                      /* extern */
s32 func_ov002_021aca60(); /* extern */
s32 func_ov002_021acef8();                       /* extern */
M2C_UNK func_ov002_021affa8();         /* extern */
s32 func_ov002_021b1588();                   /* extern */

s32 func_ov002_021ad298(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    var_r6 = func_02029168(0x30);
    if (var_r6 != 0) {
        var_r6 = func_ov002_021aca60(var_r6, arg0, 4, func_ov002_021a55c8(arg1));
    }
    temp_r5 = func_ov002_021b1588(arg0);
    temp_r4 = func_ov002_021acef8(var_r6);
    func_ov002_021affa8(temp_r5, temp_r4, func_ov002_021a8150(var_r6));
    func_ov002_021aadb4();
    func_ov002_021ab298();
    return var_r6;
}
