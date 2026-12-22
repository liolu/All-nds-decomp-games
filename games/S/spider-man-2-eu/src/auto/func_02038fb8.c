/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02038ea4(); /* extern */
extern s32 data_021602bc;
extern void **data_021602c0;

s32 func_02038fb8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r2;
    void *temp_ip;
    void *var_r2;

    data_021602bc = arg3;
    temp_ip       = *data_021602c0;
    temp_r2       = M2C_FIELD(temp_ip, s32 *, 4);
    if (temp_r2 != 0) {
        var_r2 = temp_ip + temp_r2;
    } else {
        var_r2 = NULL;
    }
    func_02038ea4(arg0, arg1, var_r2, arg2);
    return data_021602bc - arg3;
}
