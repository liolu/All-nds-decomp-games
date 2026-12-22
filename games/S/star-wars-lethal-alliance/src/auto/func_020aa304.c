#include "m2c.h"

s32 func_020aa360();                    /* extern */
M2C_UNK func_020ae534();                      /* extern */
M2C_UNK func_020ae594();                      /* extern */

s32 func_020aa304(M2C_UNK arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = func_020aa360(arg0, M2C_FIELD(arg1, s32 *, 8));
    func_020ae534(arg1);
    func_020ae594(arg1);
    return temp_r4;
}
