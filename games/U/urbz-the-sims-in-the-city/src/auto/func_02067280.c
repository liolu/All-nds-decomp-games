/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_0203458c();                         /* extern */
s32 func_020a6d28();                             /* extern */
extern M2C_UNK data_020e6d50;

void func_02067280(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r7;

    if (arg3 == 0x116) {
        var_r7 = func_020a6d28(arg4 + *((M2C_UNK *) ((s8 *) &data_020e6d50 + (arg3 * 0x14))));
    } else {
        var_r7 = func_020a6d28(*((M2C_UNK *) ((s8 *) &data_020e6d50 + (arg3 * 0x14))));
    }
    func_020340f8(arg0, arg1, arg2, var_r7, arg5);
    func_0203458c(var_r7);
}
