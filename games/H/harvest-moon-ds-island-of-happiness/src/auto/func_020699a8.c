#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
M2C_UNK func_02097374();                     /* extern */
s32 func_02097fc8();                                /* extern */

void func_020699a8(void *arg0) {
    if (func_02097fc8() == 0) {
        return;
    }
    func_02057084(0x6D, 2);
    func_02097374(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, u8 *, 0xE));
}
