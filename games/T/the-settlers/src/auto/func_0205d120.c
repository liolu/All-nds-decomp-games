/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0209a11c;

s32 func_0205d120(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) == M2C_FIELD(&data_0209a11c, u16 *, 0x14)) {
        M2C_FIELD(&data_0209a11c, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 2);
        return 1;
    }
    return 0;
}
