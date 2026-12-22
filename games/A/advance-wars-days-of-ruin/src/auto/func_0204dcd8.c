#include "m2c.h"

M2C_UNK func_0204e84c();                     /* extern */
M2C_UNK func_02052038();            /* extern */

void func_0204dcd8(void **arg0) {
    void *temp_r1;

    if (arg0 != NULL) {
        temp_r1 = *arg0;
        if (temp_r1 != NULL) {
            if (M2C_FIELD(temp_r1, s32 *, 0x108) != 0) {
                return;
            }
            func_02052038(arg0, 1);
            func_0204e84c(arg0);
        }
    }
}
