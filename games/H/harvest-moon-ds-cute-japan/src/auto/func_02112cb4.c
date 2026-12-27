/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a9b8();       /* extern */

void func_02112cb4(void *arg0) {
    func_0213a9b8(arg0 + 0x10, 0, 0);
    M2C_FIELD(arg0, s32 *, 0)  = -1;
    M2C_FIELD(arg0, s32 *, 4)  = -1;
    M2C_FIELD(arg0, s8 *, 0xC) = 3;
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) & ~1);
}
