/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02091f70(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02093b78(void *, s32, s32);            /* extern */

void func_02083ac8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    func_02093b78(arg0 + 0x38, func_02091f70(M2C_FIELD(arg0, s32 *, 0x34), 0), M2C_FIELD(arg0, s32 *, 0x2C));
}
