#include "m2c.h"

M2C_UNK func_0208c10c();                 /* extern */
M2C_UNK func_ov002_0217948c();              /* extern */

void func_ov002_02179cd4(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_ov002_0217948c(arg1, M2C_FIELD(arg0, s16 *, 0x14));
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_0208c10c(arg2, M2C_FIELD(arg0, s8 *, 0x13));
        return;
    }
    func_0208c10c(arg2, -1);
}
