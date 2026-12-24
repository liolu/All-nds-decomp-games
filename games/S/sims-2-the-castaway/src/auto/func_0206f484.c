#include "m2c.h"

M2C_UNK func_02028eec(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
s32 func_0205f698(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_0206f08c(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020c3f44;

s32 func_0206f484(void *arg0, M2C_UNK arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x144) == 0) && (func_0206f08c(arg0, 0xD, 0, 0) != 0)) {
        func_02028eec(M2C_FIELD(arg0, s32 *, 0x144), 0xD, func_0205f698(&data_020c3f44, arg1), 0);
        return 1;
    }
    return 0;
}
