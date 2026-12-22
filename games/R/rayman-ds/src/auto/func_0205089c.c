/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020508f4(); /* extern */
s32 func_020509dc();          /* extern */

s32 func_0205089c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_020508f4(arg0, 2, arg1, arg2, &sp4);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_020509dc(temp_r0, sp4, arg3, arg4);
}
