#include "m2c.h"

M2C_UNK func_020caeb0(M2C_UNK);                     /* extern */
M2C_UNK func_020f7910(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020f9438(void *, s32, s32);            /* extern */
M2C_UNK func_020fc428(void *);                      /* extern */

void func_02005278(void *arg0) {
    func_020f7910(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EC4), 0);
    func_020f9438(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EB4), M2C_FIELD(arg0, s32 *, 0x1EB8));
    func_020fc428(arg0 + 0x1EC0);
    func_020caeb0(1);
}
