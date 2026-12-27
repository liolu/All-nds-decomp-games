#include "m2c.h"

M2C_UNK func_020805cc();                    /* extern */
M2C_UNK func_ov002_021a700c();              /* extern */
extern s32 data_020ec870;

void func_ov002_021a6964(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_020ec870;
    func_ov002_021a700c(M2C_FIELD(arg0, s32 *, 4), temp_r4);
    func_020805cc(M2C_FIELD(arg0, s32 *, 0x14), temp_r4);
}
