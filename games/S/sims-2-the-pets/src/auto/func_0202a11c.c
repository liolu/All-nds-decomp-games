/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0202ad44();                  /* extern */

s32 func_0202a11c(M2C_UNK arg0, void *arg1) {
    s32 var_r0;
    void *temp_r0;

    if (arg1 != NULL) {
        temp_r0 = func_0202ad44(arg0, M2C_FIELD(arg1, s32 *, 0x1C));
        if (temp_r0 != NULL) {
            if ((s32) M2C_FIELD(temp_r0, s16 *, 2) <= 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        return 1;
    }
    return 0;
}
