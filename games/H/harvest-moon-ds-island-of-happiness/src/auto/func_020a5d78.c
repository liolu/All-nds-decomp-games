#include "m2c.h"

M2C_UNK func_020a4eac();             /* extern */
M2C_UNK func_020a51a0();    /* extern */

void func_020a5d78(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) != 7) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x31) < 3) {
        return;
    }
    func_020a4eac(arg0, 6);
    func_020a51a0(arg0, 3, 0);
}
