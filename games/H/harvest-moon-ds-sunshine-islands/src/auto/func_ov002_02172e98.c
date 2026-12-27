#include "m2c.h"

M2C_UNK func_ov002_02172558(); /* extern */
s32 func_ov002_02172ac0();                       /* extern */

void func_ov002_02172e98(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, s8 *, 8) = 0;
    temp_r4                  = M2C_FIELD(arg0, void **, 4);
    func_ov002_02172558(temp_r4 + 0x70, func_ov002_02172ac0(temp_r4 + 0x70), M2C_FIELD(temp_r4, s32 *, 0x50), 0x1E, 0);
}
