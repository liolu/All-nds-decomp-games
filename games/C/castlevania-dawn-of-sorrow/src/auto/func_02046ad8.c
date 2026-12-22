/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02011a94();                              /* extern */
M2C_UNK func_0203f6fc(); /* extern */

void func_02046ad8(M2C_UNK arg0, u8 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 var_r1;

    var_r1 = arg1;
    if (var_r1 == 3) {
        var_r1 = M2C_FIELD(func_02011a94(), u8 *, 9);
    }
    func_0203f6fc(arg0, var_r1, arg2, arg3, arg4, arg5, 0, arg6);
}
