/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02010788();           /* extern */
M2C_UNK func_02012cbc();                     /* extern */
M2C_UNK func_02021440();            /* extern */
s32 func_02021470(); /* extern */

s32 func_020213b8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 sp8;

    if (func_02021470(arg0, arg2, arg4, arg5, (s32) arg6, &sp8) == 0) {
        return 0;
    }
    if (func_02010788(arg0, arg1, sp8) == 0) {
        func_02012cbc(arg0);
        return 0;
    }
    func_02021440(arg0, arg3);
    return 1;
}
