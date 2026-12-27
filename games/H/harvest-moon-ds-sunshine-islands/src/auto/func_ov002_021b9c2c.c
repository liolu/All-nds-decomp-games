#include "m2c.h"

M2C_UNK func_ov002_021b8a24();                      /* extern */
M2C_UNK func_ov002_021ba978();                      /* extern */

void func_ov002_021b9c2c(void *arg0) {
    func_ov002_021b8a24();
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    func_ov002_021ba978();
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
