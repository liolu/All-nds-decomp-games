/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

extern M2C_UNK data_022d6140;

s32 func_02048cb0(void) {
    if ((M2C_FIELD(&data_022d6140, u8 *, 7) == 0) || (M2C_FIELD(&data_022d6140, u8 *, 7) == 1) ||
        (M2C_FIELD(&data_022d6140, u8 *, 7) == 2)) {
        return 0;
    }
    return 1;
}
