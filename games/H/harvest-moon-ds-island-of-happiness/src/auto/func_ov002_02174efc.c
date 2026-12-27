#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
extern s32 data_02107ca0;

void func_ov002_02174efc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return;
    }
    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x20));
}
