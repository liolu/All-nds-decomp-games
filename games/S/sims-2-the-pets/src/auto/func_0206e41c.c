/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206e41c(void **arg0) {
    s32 temp_r1;

    temp_r1 = *M2C_FIELD(*arg0, s32 * (**) (void **, M2C_UNK), 0x68)(arg0, 0x10);
    if (temp_r1 >= 0xB71B0) {
        return 0;
    }
    if (temp_r1 >= 0x3D090) {
        return 1;
    }
    return 2;
}
