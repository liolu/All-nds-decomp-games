/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020cd160(void *arg0) {
    s32 r;
    s32 temp_r1;

    r       = 0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r1 == 2 || temp_r1 == 4) {
        r = 1;
    }
    return r;
}
