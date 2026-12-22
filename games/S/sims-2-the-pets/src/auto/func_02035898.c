/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02035898(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r1 & 1) {
        return 0;
    }
    if (temp_r1 & 2) {
        return 0x5DC;
    }
    return 0x3E8;
}
