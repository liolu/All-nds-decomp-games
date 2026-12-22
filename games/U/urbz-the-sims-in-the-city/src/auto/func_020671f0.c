/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02034328(); /* extern */
s32 func_020a6d28();                             /* extern */
extern M2C_UNK data_020e6d4c;

void func_020671f0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r0;

    if (arg4 == 0x116) {
        var_r0 = func_020a6d28(arg5 + *((M2C_UNK *) ((s8 *) &data_020e6d4c + (arg4 * 0x14))));
    } else {
        var_r0 = func_020a6d28(*((M2C_UNK *) ((s8 *) &data_020e6d4c + (arg4 * 0x14))));
    }
    func_02034328(arg0, arg1, arg2, arg3, var_r0, arg6);
}
