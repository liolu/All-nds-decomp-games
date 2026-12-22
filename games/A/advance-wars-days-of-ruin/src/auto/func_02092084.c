#include "m2c.h"

s16 func_02092084(void *arg0) {
    s16 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, M2C_UNK(**)(s32), 4)(M2C_FIELD(temp_r1, s32 *, 0xC));
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
