/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02030e38();                      /* extern */
M2C_UNK func_020af378();          /* extern */
M2C_UNK func_020af738();                         /* extern */
M2C_UNK func_020af840();                         /* extern */
s32 func_020af884();                                /* extern */
M2C_UNK func_020b0d28();                      /* extern */
M2C_UNK func_020b0d38();                      /* extern */

void func_02030de8(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_020af378(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_020b0d28(arg0 + 8);
        func_020b0d38(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_020af884();
        func_020af738(1);
        func_020af840(temp_r5);
    }
    func_02030e38(arg0);
}
