#include "m2c.h"

s32 func_020358ec();                /* extern */
s32 func_ov002_02171298();                    /* extern */
M2C_UNK func_ov002_02172558(); /* extern */
M2C_UNK func_ov002_02172864();       /* extern */
s32 func_ov002_02172a08();                       /* extern */
s32 func_ov002_02172a3c();                       /* extern */

void func_0206f7c0(void *arg0) {
    s32 temp_r4;
    void *temp_r1;
    void *temp_r5;

    if (func_ov002_02172a08(M2C_FIELD(arg0, void **, 4) + 0x70) == 0) {
        return;
    }
    temp_r4 = func_020358ec(0x1E, 0x3C);
    if (func_ov002_02172a3c(M2C_FIELD(arg0, void **, 4) + 0x70) != 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 4);
        func_ov002_02172558(temp_r1 + 0x70, 4, M2C_FIELD(temp_r1, s32 *, 0x50), temp_r4, 0);
        func_ov002_02172864(M2C_FIELD(arg0, void **, 4) + 0x70, 0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    func_ov002_02172558(temp_r5 + 0x70, 4, func_ov002_02171298(temp_r5), temp_r4, 0);
}
