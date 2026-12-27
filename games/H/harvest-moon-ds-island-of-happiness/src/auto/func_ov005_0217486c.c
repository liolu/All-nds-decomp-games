#include "m2c.h"

s32 func_02027810();   /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK data_ov005_0218dc40;
extern M2C_UNK data_ov005_0218de40;

s32 func_ov005_0217486c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02027810(&data_ov005_0218de40, arg0, &data_ov005_0218dc40);
    if (temp_r0 == 7) {
        return 0;
    }
    if (temp_r0 == 0) {
        return 1;
    }
    func_ov005_02173620();
    return 0;
}
