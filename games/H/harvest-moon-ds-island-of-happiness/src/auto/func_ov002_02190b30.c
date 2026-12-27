#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
extern s32 data_02107ca0;

void func_ov002_02190b30(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_02107ca0;
    func_0203d4b4(temp_r4, M2C_FIELD(arg0, s32 *, 0xC));
    func_0203d4b4(temp_r4, M2C_FIELD(arg0, s32 *, 8));
    func_0203d4b4(temp_r4, M2C_FIELD(arg0, s32 *, 0x10));
}
