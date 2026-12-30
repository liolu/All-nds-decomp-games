/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008524(); /* extern */
extern M2C_UNK data_020fd234;
extern M2C_UNK data_020fdd2c;

s32 func_020b5f94(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_02008524(&data_020fdd2c, &data_020fd234, 0, 1);
    return 1;
}
