#include "m2c.h"

void *func_020347c0();            /* extern */
extern M2C_UNK data_021ba59c;

s32 func_0206f0d4(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020347c0(&data_021ba59c, arg0);
    if ((M2C_FIELD(temp_r0, s32 *, 0) != 0) && (M2C_FIELD(temp_r0, s32 *, 4) == 0)) {
        return 1;
    }
    return 0;
}
