#include "m2c.h"

s32 func_0206c0cc();                             /* extern */
M2C_UNK func_0206c0d4();                /* extern */
extern M2C_UNK data_022b836c;

s32 func_020026f8(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_022b836c, s32 *, 4);
    temp_r4 = func_0206c0cc(temp_r5);
    func_0206c0d4(temp_r5, arg0);
    return temp_r4;
}
