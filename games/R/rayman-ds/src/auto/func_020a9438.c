/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a9474();                /* extern */
M2C_UNK func_020a99e8();                            /* extern */
extern M2C_UNK func_020a99e0;

s32 func_020a9438(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020a9474(&func_020a99e0, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a99e8();
    return sp0;
}
