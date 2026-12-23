/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02066e4c();           /* extern */
extern M2C_UNK data_020bcc00;

void func_ov007_020be854(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 == 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    }
    func_02066e4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), arg1, var_r2);
}
