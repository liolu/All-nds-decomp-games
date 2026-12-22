/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_027c0070;

s32 func_0206f898(void) {
    if ((M2C_FIELD(&data_027c0070, s32 *, 0) == 2) && (M2C_FIELD(&data_027c0070, s32 *, 0x14) == 4)) {
        return 1;
    }
    return 0;
}
