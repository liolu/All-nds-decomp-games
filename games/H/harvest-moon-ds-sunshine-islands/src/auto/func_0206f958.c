#include "m2c.h"

s32 func_020358ec();                /* extern */
s32 func_ov002_02171298();                    /* extern */
M2C_UNK func_ov002_02172558(); /* extern */
s32 func_ov002_02172a08();                       /* extern */
s32 func_ov002_02172a3c();                       /* extern */

void func_0206f958(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    if (func_ov002_02172a08(M2C_FIELD(arg0, void **, 4) + 0x70) == 0) {
        return;
    }
    temp_r4 = func_020358ec(3, 5) * 0x1E;
    if (func_ov002_02172a3c(M2C_FIELD(arg0, void **, 4) + 0x70) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 4);
        func_ov002_02172558(temp_r0 + 0x70, 0, M2C_FIELD(temp_r0, s32 *, 0x50), temp_r4, 0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    func_ov002_02172558(temp_r5 + 0x70, 4, func_ov002_02171298(temp_r5), temp_r4, 0);
}
