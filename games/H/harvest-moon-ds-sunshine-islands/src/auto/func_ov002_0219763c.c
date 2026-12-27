#include "m2c.h"

M2C_UNK func_02053d54();                         /* extern */
M2C_UNK func_02053d98();                         /* extern */
s32 func_02053ee0();                             /* extern */
s32 func_ov002_02197238();                    /* extern */

s32 func_ov002_0219763c(void *arg0) {
    if ((func_02053ee0(M2C_FIELD(arg0, s32 *, 0x1C)) != 0) && (func_ov002_02197238(arg0) != 0)) {
        func_02053d54(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, s8 *, 0x51) = 0;
    }
    func_02053d98(M2C_FIELD(arg0, s32 *, 0x1C));
    return 1;
}
