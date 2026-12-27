#include "m2c.h"

s32 func_ov002_02184200();                   /* extern */
s32 func_ov002_02184324();                          /* extern */
M2C_UNK func_ov002_02184a58();     /* extern */

void func_ov002_02180390(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_ov002_02184324();
    func_ov002_02184a58(temp_r4, arg1, func_ov002_02184200(arg0));
}
