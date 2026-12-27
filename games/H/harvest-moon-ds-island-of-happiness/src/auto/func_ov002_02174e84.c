#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097fc8();                                /* extern */
M2C_UNK func_ov002_021783e4();           /* extern */

void func_ov002_02174e84(void *arg0) {
    if (func_02097fc8() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return;
    }
    func_02057084(0x6D, 2);
    func_ov002_021783e4(M2C_FIELD(arg0, s32 *, 0x14), arg0);
}
