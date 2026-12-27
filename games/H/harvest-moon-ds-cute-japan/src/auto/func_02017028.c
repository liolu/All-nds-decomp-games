/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a9b8();       /* extern */
M2C_UNK func_0213aa2c();                         /* extern */

void func_02017028(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0213aa2c(arg0 + 0x14);
    func_0213a9b8(arg0 + 0x14, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0x21) = 1;
    M2C_FIELD(arg0, u8 *, 0x2E) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2E) & ~1) | 1);
    M2C_FIELD(arg0, u8 *, 0x2E) = (u8) (M2C_FIELD(arg0, u8 *, 0x2E) | 2);
}
