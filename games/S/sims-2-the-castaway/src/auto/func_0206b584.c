#include "m2c.h"

M2C_UNK func_0208fa4c(s32, M2C_UNK);                /* extern */
s32 func_020a1478();                                /* extern */
M2C_UNK func_020a1884();                            /* extern */
extern M2C_UNK data_020d6048;

void func_0206b584(s32 *arg0) {
    M2C_UNK var_r1;

    if (*arg0 == 0) {
        return;
    }
    func_020a1884();
    if ((func_020a1478() == 1) && (M2C_FIELD(&data_020d6048, s32 *, 8) & 4)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0208fa4c(*arg0, var_r1);
}
