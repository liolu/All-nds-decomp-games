/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
s32 func_ov162_02235908();          /* extern */
M2C_UNK func_ov162_02235fdc();           /* extern */
extern M2C_UNK data_027e0118;

void func_ov162_02235f78(void *arg0) {
    s32 temp_r0;
    void *temp_r2;
    void *var_r0;

    temp_r0 = func_ov162_02235908(arg0, 2, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0x67, 0x178, 3, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xA8) = var_r0;
    temp_r2                        = M2C_FIELD(arg0, void **, 0xA8);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x30 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    func_ov162_02235fdc(arg0, 0);
}
