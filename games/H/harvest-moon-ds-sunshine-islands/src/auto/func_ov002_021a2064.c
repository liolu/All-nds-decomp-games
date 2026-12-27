#include "m2c.h"

M2C_UNK func_ov002_0219e28c();              /* extern */

void func_ov002_021a2064(void *arg0, s32 arg1) {
    func_ov002_0219e28c(M2C_FIELD(arg0, s32 *, 4) + ((arg1 - 0x190) << 6), M2C_FIELD(arg0, s16 *, 0x24));
}
