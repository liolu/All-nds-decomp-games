/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000df0();                         /* extern */

s32 func_0204aed8(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 1;
    if ((func_02000df0(arg1) != 0) && (M2C_FIELD(arg0, u8 *, 0x30) == 1)) {
        var_r4 = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
