#include "m2c.h"

M2C_UNK func_0203d4b4();                 /* extern */
extern s32 data_02107ca0;

void func_ov002_0218f708(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_02107ca0;
    func_0203d4b4(temp_r4, arg0 + 0x1C);
    if ((s32) M2C_FIELD(arg0, s8 *, 0x18) < 9) {
        return;
    }
    func_0203d4b4(temp_r4, arg0 + 0xB0);
}
