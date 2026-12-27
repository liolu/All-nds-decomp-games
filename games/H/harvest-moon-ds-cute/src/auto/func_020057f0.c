#include "m2c.h"

M2C_UNK func_020b2b38(M2C_UNK);                     /* extern */
M2C_UNK func_020dee24(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020e08b0(void *, s32, s32);            /* extern */
M2C_UNK func_020e3918(void *);                      /* extern */

void func_020057f0(void *arg0) {
    func_020dee24(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EC4), 0);
    func_020e08b0(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EB4), M2C_FIELD(arg0, s32 *, 0x1EB8));
    func_020e3918(arg0 + 0x1EC0);
    func_020b2b38(1);
}
