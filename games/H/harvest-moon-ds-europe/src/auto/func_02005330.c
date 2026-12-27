#include "m2c.h"

M2C_UNK func_020bffd4(M2C_UNK);                     /* extern */
M2C_UNK func_020ec988(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020ee4b0(void *, s32, s32);            /* extern */
M2C_UNK func_020f14a0(void *);                      /* extern */

void func_02005330(void *arg0) {
    func_020ec988(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EC4), 0);
    func_020ee4b0(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EB4), M2C_FIELD(arg0, s32 *, 0x1EB8));
    func_020f14a0(arg0 + 0x1EC0);
    func_020bffd4(1);
}
