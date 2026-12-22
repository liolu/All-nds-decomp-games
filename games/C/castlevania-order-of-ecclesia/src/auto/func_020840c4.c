#include "m2c.h"

s32 func_02027d44();                         /* extern */
s32 func_02032cbc();                        /* extern */
M2C_UNK func_020840a8();                            /* extern */

s32 func_020840c4(void) {
    if (func_02032cbc(0x346, func_02027d44(0)) == 0) {
        return 0;
    }
    func_020840a8();
    return 1;
}
