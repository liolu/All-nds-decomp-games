/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02055c94();                            /* extern */

void func_02025e28(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 *var_r2;
    s32 var_r4;

    var_r2 = arg2;
    var_r4 = 0;
    if (arg5 == 1) {
        func_02055c94();
        var_r2 = arg4;
    }
    switch (arg6) {                                 /* irregular */
        case 1:
            var_r4 = arg7;
            break;
        case -1:
            var_r4 = *arg1;
            break;
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x74) & 1) {
                var_r4 = *arg4 + arg7;
            } else {
                var_r4 = *var_r2 + arg7;
            }
            break;
    }
    *var_r2 = var_r4;
    if (arg5 != 1) {
        *arg3 = var_r4;
        *arg4 = var_r4;
    }
}
