/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a8d84();                             /* extern */
M2C_UNK func_020ad3d0();                /* extern */
extern void *data_021cd3b8;

s32 func_020ad8b4(void) {
    s32 var_r4;

    var_r4 = func_020a8d84(M2C_FIELD(data_021cd3b8, s32 *, 0x508));
    func_020ad3d0(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
