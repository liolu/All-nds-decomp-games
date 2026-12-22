#include "m2c.h"

s32 func_02024358();                                /* extern */
M2C_UNK func_020246f0();            /* extern */
M2C_UNK func_020247b4();            /* extern */
M2C_UNK func_02024884();            /* extern */
M2C_UNK func_02024954();                /* extern */
M2C_UNK func_02024a24();                /* extern */
M2C_UNK func_02024af4();                /* extern */

s32 func_020242e4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (func_02024358() == 0) {
        return 0;
    }
    func_020246f0(arg0, arg1);
    func_020247b4(arg0, arg2);
    func_02024884(arg0, arg3);
    func_02024954(arg0, arg4);
    func_02024a24(arg0, arg5);
    func_02024af4(arg0, arg6);
    return 1;
}
