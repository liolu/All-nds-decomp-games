#include "m2c.h"

M2C_UNK func_02054bb8();     /* extern */
M2C_UNK func_0205b550();              /* extern */
M2C_UNK func_ov002_021723ec();                /* extern */
M2C_UNK func_ov002_021d0f8c(); /* extern */
extern s32 data_020f57b8;
extern void *data_02150a9c;
extern M2C_UNK data_ov002_021d57b0;

void func_ov002_021711b0(void *arg0, M2C_UNK arg1) {
    M2C_UNK *var_r2;
    s32 temp_r0;

    func_0205b550(data_02150a9c + 4, arg0);
    func_ov002_021d0f8c(M2C_FIELD(data_02150a9c, s32 *, 0x154) + 0x14, arg1, 0, 0, 0, 0, 0, 0, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r0 != 0) {
        var_r2 = temp_r0 + 1;
    } else {
        var_r2 = &data_ov002_021d57b0;
    }
    func_02054bb8(data_020f57b8, 0, var_r2);
    func_ov002_021723ec(arg0);
}
