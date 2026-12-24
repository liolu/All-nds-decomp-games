#include "m2c.h"

s32 func_02079470(M2C_UNK *, M2C_UNK, s32);         /* extern */
extern M2C_UNK data_020d6c80;

s32 func_020a4ea4(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == func_02079470(&data_020d6c80, arg1, M2C_FIELD(arg0, s32 *, 0xC))) {
        return 1;
    }
    return 0;
}
