#include "m2c.h"

s32 func_02008a40(); /* extern */
M2C_UNK func_02018d74();                            /* extern */
s32 func_0203ebac();                             /* extern */
void *func_020405cc();                           /* extern */
extern M2C_UNK data_0209425c;
extern M2C_UNK data_02094270;

void func_0203dd30(s32 arg0, s32 arg1) {
    s32 var_r4;
    void *temp_r4;

    var_r4 = arg1;
    if (func_0203ebac(var_r4) == 0) {
        return;
    }
    if (var_r4 != 0) {
        var_r4 = func_02008a40(var_r4, &data_0209425c, &data_02094270, -1);
    }
    temp_r4 = func_020405cc(var_r4);
    func_02018d74();
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
}
