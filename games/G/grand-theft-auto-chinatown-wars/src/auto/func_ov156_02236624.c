/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_0200c48c();                 /* extern */
M2C_UNK func_0200c4d0();                 /* extern */
M2C_UNK func_ov156_02236688();          /* extern */
extern M2C_UNK data_027e0118;

void func_ov156_02236624(void **arg0, void *arg1) {
    s32 temp_r1;
    void *temp_r2;
    void *var_r0;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4) + 0x154;
    if (temp_r1 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0xA, 0x1B4, 3, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    *arg0 = var_r0;
    func_0200c48c(var_r0, 1);
    temp_r2                        = *arg0;
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x1C | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    func_0200c4d0(*arg0, 1);
    func_ov156_02236688(arg0, 0);
}
