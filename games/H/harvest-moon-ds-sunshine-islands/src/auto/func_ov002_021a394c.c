#include "m2c.h"

M2C_UNK func_02075124();                    /* extern */
M2C_UNK func_020805cc();                    /* extern */
M2C_UNK func_ov002_021a6964();                      /* extern */
extern s32 data_020ec870;

void func_ov002_021a394c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_020ec870;
    func_020805cc(M2C_FIELD(arg0, s32 *, 0x30), temp_r4);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 != 0) {
        func_02075124(temp_r0, temp_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    func_ov002_021a6964();
}
