#include "m2c.h"

M2C_UNK func_0209a5b0();                 /* extern */
M2C_UNK func_020a3b34();        /* extern */
extern u8 data_02107c28;

void func_020a3ac0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x20) & 2) {
        return;
    }
    func_020a3b34(arg0, M2C_FIELD(arg0, s32 *, 0x18), 1);
    if (!(data_02107c28 & 8) && !(data_02107c28 & 4)) {
        return;
    }
    func_0209a5b0(M2C_FIELD(arg0, s32 *, 0x10), arg0);
}
