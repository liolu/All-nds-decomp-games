#include "m2c.h"

s32 func_0204943c();    /* extern */
s32 func_02049900();                             /* extern */
M2C_UNK func_0204a518();    /* extern */

void func_0204ceb8(void *arg0) {
    s32 sp0;

    if (func_0204943c(M2C_FIELD(arg0, s32 *, 0x48), &sp0, 0, 0) == -1) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 1;
        M2C_FIELD(arg0, s32 *, 0x38) = 5;
        M2C_FIELD(arg0, s32 *, 0x4C) = func_02049900(M2C_FIELD(arg0, s32 *, 0x48));
        return;
    }
    if (sp0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 6;
    func_0204a518(arg0, 0, 0);
}
