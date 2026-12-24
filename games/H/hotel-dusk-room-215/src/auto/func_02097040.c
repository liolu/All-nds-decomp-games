#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */

void *func_02097040(void *arg0) {
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
