#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_ov002_021a8150();                       /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
M2C_UNK func_ov002_021ab298();                      /* extern */
M2C_UNK func_ov002_021affa8();         /* extern */
s32 func_ov002_021b1588();                   /* extern */
s32 func_ov002_021b6510(); /* extern */
s32 func_ov002_021b68e8();                       /* extern */
extern M2C_UNK data_ov002_021db6d8;

s32 func_ov002_021b6c38(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    temp_r0 = func_02029168(0x2C);
    var_r6  = temp_r0;
    if (var_r6 != 0) {
        var_r6 = func_ov002_021b6510(temp_r0, arg0, 3, *((M2C_UNK *) ((s8 *) &data_ov002_021db6d8 + (arg1 * 4))));
    }
    temp_r5 = func_ov002_021b1588(arg0);
    temp_r4 = func_ov002_021b68e8(var_r6);
    func_ov002_021affa8(temp_r5, temp_r4, func_ov002_021a8150(var_r6));
    func_ov002_021aadb4();
    func_ov002_021ab298();
    return var_r6;
}
