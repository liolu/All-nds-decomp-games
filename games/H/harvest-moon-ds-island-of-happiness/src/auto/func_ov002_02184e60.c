#include "m2c.h"

s32 func_ov002_02184200();                   /* extern */
s32 func_ov002_02184324();                          /* extern */
M2C_UNK func_ov002_021855a4();         /* extern */

s32 func_ov002_02184e60(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_ov002_02184324();
    func_ov002_021855a4(temp_r4, arg1, func_ov002_02184200(arg0));
    return arg1;
}
