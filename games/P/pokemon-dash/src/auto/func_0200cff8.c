/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void **func_0200cff8(void **arg0, void **arg1) {
    void *temp_r1;

    *arg0   = *arg1;
    temp_r1 = *arg0;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0) + 1);
    }
    return arg0;
}
