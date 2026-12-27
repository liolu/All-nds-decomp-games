#include "m2c.h"

M2C_UNK func_020570cc();            /* extern */
s32 func_02058594();                         /* extern */
M2C_UNK func_020abd8c();                            /* extern */
M2C_UNK func_ov002_0218dc44();          /* extern */

s32 func_020ac03c(void *arg0) {
    func_020abd8c();
    if ((func_02058594(1) != 0) || (func_02058594(0) != 0)) {
        return 1;
    }
    func_ov002_0218dc44(M2C_FIELD(arg0, s32 *, 0x40), 6);
    func_020570cc(1, 0);
    return 1;
}
