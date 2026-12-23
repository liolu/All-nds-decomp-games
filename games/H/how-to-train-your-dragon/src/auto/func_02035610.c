/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02035660();                      /* extern */
M2C_UNK func_020cf974();          /* extern */
M2C_UNK func_020cfd5c();                         /* extern */
M2C_UNK func_020cfe70();                         /* extern */
s32 func_020cfeb4();                                /* extern */
M2C_UNK func_020d1688();                      /* extern */
M2C_UNK func_020d1698();                      /* extern */

void func_02035610(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_020cf974(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_020d1688(arg0 + 8);
        func_020d1698(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_020cfeb4();
        func_020cfd5c(1);
        func_020cfe70(temp_r5);
    }
    func_02035660(arg0);
}
