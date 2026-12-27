#include "m2c.h"

s32 func_020356dc();                         /* extern */
M2C_UNK func_02035870();                     /* extern */

s32 func_02035618(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_02035870();
    func_02035870(arg1);
    temp_r4 = func_020356dc(arg0);
    return func_020356dc(arg1) - temp_r4;
}
