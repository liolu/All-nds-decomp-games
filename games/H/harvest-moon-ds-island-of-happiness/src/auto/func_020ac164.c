#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
M2C_UNK func_ov002_021897c8();                   /* extern */
extern s32 data_02107ca0;

void func_020ac164(void *arg0) {
    func_ov002_021897c8(M2C_FIELD(arg0, s32 *, 0x38));
    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x4C));
}
