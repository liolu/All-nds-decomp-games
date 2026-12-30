/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020c2e48();
s32 func_020c2e5c();
extern M2C_UNK data_021fa400;

M2C_UNK *func_020c484c(void) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r4;
    s32 temp_r0;

    temp_r0 = func_020c2e48();
    temp_r4 = M2C_FIELD(&data_021fa400, M2C_UNK **, 0);
    if (temp_r4 == 0) {
        func_020c2e5c(temp_r0);
        return NULL;
    }
    temp_r2                                  = *temp_r4;
    M2C_FIELD(&data_021fa400, M2C_UNK **, 0) = temp_r2;
    if (temp_r2 == 0) {
        M2C_FIELD(&data_021fa400, s32 *, 0x10) = 0;
    }
    func_020c2e5c(temp_r0);
    return temp_r4;
}
