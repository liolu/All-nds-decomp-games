/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d628c;

s32 func_0206546c(void) {
    if ((M2C_FIELD(&data_020d628c, s32 *, 0) != -1) && (M2C_FIELD(&data_020d628c, s32 *, 4) != -1) &&
        (M2C_FIELD(&data_020d628c, s32 *, 8) != -1)) {
        return 1;
    }
    return 0;
}
