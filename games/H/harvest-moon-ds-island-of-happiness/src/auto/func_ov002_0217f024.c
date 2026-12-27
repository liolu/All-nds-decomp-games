#include "m2c.h"

M2C_UNK func_020892c0();                 /* extern */
M2C_UNK func_ov002_0217948c();              /* extern */

void func_ov002_0217f024(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_020892c0(arg2, M2C_FIELD(arg0, s8 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_ov002_0217948c(arg1, M2C_FIELD(arg0, s16 *, 0x16));
}
