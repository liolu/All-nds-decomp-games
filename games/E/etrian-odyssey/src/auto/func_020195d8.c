#include "m2c.h"

M2C_UNK func_0201dc20(s32);                         /* extern */

s32 func_020195d8(void *arg0) {
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return 1;
}
