#include "m2c.h"

M2C_UNK func_ov002_02172848();                   /* extern */
M2C_UNK func_ov002_02172864();          /* extern */

void func_ov002_02173120(void *arg0) {
    func_ov002_02172848(M2C_FIELD(arg0, s32 *, 4) + 0x70);
    func_ov002_02172864(M2C_FIELD(arg0, s32 *, 4) + 0x70, 0);
}
