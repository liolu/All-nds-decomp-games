#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_ov002_02197868();      /* extern */

void func_ov002_02187f34(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        func_ov002_02197868(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x11), 0);
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
        func_0203e474(M2C_FIELD(arg0, s32 *, 0x18), 1);
        return;
    }
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x18), 0);
}
