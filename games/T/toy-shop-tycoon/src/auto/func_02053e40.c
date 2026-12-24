/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 *func_02053e40(void *arg0) {
    s32 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 **, 4);
    if (*temp_r0 != 0) {
        return temp_r0;
    }
    return NULL;
}
