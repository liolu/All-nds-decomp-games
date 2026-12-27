#include "m2c.h"

s32 func_ov002_02172a08();                       /* extern */
M2C_UNK func_ov002_02177a28();       /* extern */

void func_ov002_02177ac4(void *arg0) {
    if (func_ov002_02172a08(M2C_FIELD(arg0, s32 *, 4) + 0x70) == 0) {
        return;
    }
    func_ov002_02177a28(arg0, 2);
}
