/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02163148;

s32 func_020499b8(void) {
    if ((M2C_FIELD(&data_02163148, s32 *, 0x14) == 0x17) && (M2C_FIELD(&data_02163148, u8 *, 0x42) != 0)) {
        return 1;
    }
    return 0;
}
