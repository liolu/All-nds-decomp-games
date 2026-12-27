#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_0202b100();               /* extern */
s32 func_ov002_021c8fa0();                          /* extern */
s32 func_ov002_021c8fb0();                    /* extern */

void func_ov002_021c8f4c(void *arg0, s32 arg1) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    temp_r4                      = func_ov002_021c8fa0();
    func_0202b100(M2C_FIELD(arg0, s32 *, 0x20), temp_r4 + 0x10, func_ov002_021c8fb0(arg0) + 8);
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x20), 0);
}
