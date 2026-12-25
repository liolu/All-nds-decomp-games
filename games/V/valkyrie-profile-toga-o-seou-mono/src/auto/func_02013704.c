/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0201292c();
extern M2C_UNK func_02013680;

s32 func_02013704(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp4[2];

    M2C_FIELD(sp4, s8 **, 0) = arg0;
    if ((arg0 != 0) && (*arg0 != 0)) {
        M2C_FIELD(sp4, s32 *, 4) = 0;
        return func_0201292c(&func_02013680, sp4, arg1, arg2, 0);
    }
    return -1;
}
