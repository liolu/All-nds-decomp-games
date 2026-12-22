/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02038d1c();    /* extern */
extern s32 data_021602bc;
extern void **data_021602c0;

s32 func_02038e54(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r1;
    void *temp_r3;
    void *var_r1;

    data_021602bc = arg2;
    temp_r3       = *data_021602c0;
    temp_r1       = M2C_FIELD(temp_r3, s32 *, 4);
    if (temp_r1 != 0) {
        var_r1 = temp_r3 + temp_r1;
    } else {
        var_r1 = NULL;
    }
    func_02038d1c(arg0, var_r1, arg1);
    return data_021602bc - arg2;
}
