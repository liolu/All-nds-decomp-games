#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
M2C_UNK func_ov002_02180e5c();                /* extern */
extern s32 data_02107ca0;

void func_ov002_021867e0(void *arg0) {
    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x18));
    func_ov002_02180e5c(arg0);
}
