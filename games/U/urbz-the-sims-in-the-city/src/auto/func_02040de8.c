/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02040de8(void *arg0, s8 *arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x4A);
    switch (temp_r0) {
        default:
            break;
        case 4:
            *arg1 = 0x5C;
            break;
        case 5:
            *arg1 = 0x5D;
            break;
        case 6:
            *arg1 = 0x5E;
            break;
        case 7:
            *arg1 = 0x5F;
            break;
        case 8:
            *arg1 = 0x60;
            break;
        case 9:
            *arg1 = 0x61;
            break;
    }
    return 1;
}
