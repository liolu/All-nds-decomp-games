#include "m2c.h"

s32 func_02058594();                         /* extern */
M2C_UNK func_020abad4();                            /* extern */
M2C_UNK func_ov002_0218dc44();          /* extern */

s32 func_020ac11c(void *arg0) {
    func_020abad4();
    if ((func_02058594(1) != 0) || (func_02058594(0) != 0)) {
        return 1;
    }
    func_ov002_0218dc44(M2C_FIELD(arg0, s32 *, 0x40), 0);
    return 1;
}
