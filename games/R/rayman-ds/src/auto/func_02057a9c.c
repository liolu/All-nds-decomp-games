/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02058500();                             /* extern */
s32 func_02058518();                             /* extern */

s32 func_02057a9c(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void *var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r1 == 2) {
        if (temp_r1 != 2) {
            var_r0 = NULL;
        } else {
            var_r0 = M2C_FIELD(arg0, void **, 4);
        }
        temp_r4 = M2C_FIELD(var_r0, s32 *, 0x1C);
        if ((temp_r4 != 0) && (func_02058500(temp_r4) != 0)) {
            return func_02058518(temp_r4);
        }
        return 0;
    }
    return 0;
}
