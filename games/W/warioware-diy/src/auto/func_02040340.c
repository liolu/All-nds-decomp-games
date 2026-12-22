/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020b3f68();                /* extern */

s16 func_02040340(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 0x9998)) {
        return 0x22;
    }
    return (s16) ((func_020b3f68(arg1, 6) * 0x22) + 0x51);
}
