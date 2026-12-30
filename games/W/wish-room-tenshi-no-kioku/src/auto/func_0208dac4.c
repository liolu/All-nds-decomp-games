#include "m2c.h"

s32 func_02008524(); /* extern */
extern M2C_UNK data_020fa5f8;
extern M2C_UNK data_020fa618;
extern M2C_UNK data_020fdd2c;

s32 func_0208dac4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)      = func_02008524(&data_020fdd2c, &data_020fa5f8, 0, 0);
    M2C_FIELD(arg0, s32 *, 4)      = func_02008524(&data_020fdd2c, &data_020fa618, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x4450) = (s32) M2C_FIELD(arg0, s32 *, 0x4448);
    return 1;
}
