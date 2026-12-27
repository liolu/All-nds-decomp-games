#include "m2c.h"

M2C_UNK func_0202b088();                /* extern */
s32 func_ov002_02171524();           /* extern */
M2C_UNK func_ov002_02172558(); /* extern */

void func_ov002_021780d0(void *arg0) {
    void *temp_r1;

    func_ov002_02172558(M2C_FIELD(arg0, void **, 4) + 0x70, 5, func_ov002_02171524(M2C_FIELD(arg0, void **, 4), 0), 0x1E, 0);
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x68), u8 *, 0xE) != 0x17) {
        return;
    }
    func_0202b088(M2C_FIELD(temp_r1, s32 *, 0x38), 0x2000);
}
