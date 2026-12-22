#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_0203ebac();                             /* extern */
void *func_020405cc();                           /* extern */
extern M2C_UNK data_0209425c;
extern M2C_UNK data_02094270;

s32 func_0203dc78(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r4;
    void *temp_r0;

    var_r4 = arg1;
    if (func_0203ebac(var_r4) == 0) {
        return 0;
    }
    if (var_r4 != 0) {
        var_r4 = func_02008a40(var_r4, &data_0209425c, &data_02094270, -1);
    }
    temp_r0 = func_020405cc(var_r4);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x18);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    return M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s32 *, 8);
}
