#include "m2c.h"

M2C_UNK func_0207307c();                         /* extern */
s32 func_ov002_02173224();                       /* extern */
M2C_UNK func_ov002_02174228();                   /* extern */

void func_ov002_02174b10(void *arg0) {
    func_ov002_02174228(M2C_FIELD(arg0, s32 *, 0x10));
    func_0207307c(func_ov002_02173224(M2C_FIELD(arg0, s32 *, 8)) + 8);
}
