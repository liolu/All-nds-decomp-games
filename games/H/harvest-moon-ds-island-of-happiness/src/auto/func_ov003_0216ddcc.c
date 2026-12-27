#include "m2c.h"

M2C_UNK func_020b59f0();           /* extern */
M2C_UNK func_ov003_0216e69c();      /* extern */
M2C_UNK func_ov003_0216e6cc();       /* extern */
extern M2C_UNK data_ov003_02172aa8;

s32 func_ov003_0216ddcc(void *arg0) {
    s32 sp4;
    s32 sp0;
    M2C_UNK var_r1;
    s32 temp_r1;

    func_020b59f0(M2C_FIELD(arg0, s32 *, 0x18), &sp4, &sp0);
    func_ov003_0216e69c(arg0 + 0x14, sp4 + M2C_FIELD(&data_ov003_02172aa8, s32 *, 0),
                        sp0 + M2C_FIELD(&data_ov003_02172aa8, s32 *, 0x14));
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    if ((u32) (temp_r1 & 0xF) < 7U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov003_0216e6cc(arg0 + 0x14, var_r1);
    return 1;
}
