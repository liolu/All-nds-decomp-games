/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020db598(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        if ((s32) M2C_FIELD(temp_r0, s16 *, 0xA) >= 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
