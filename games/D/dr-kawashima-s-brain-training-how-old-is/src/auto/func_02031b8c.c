#include "m2c.h"

M2C_UNK func_02069378(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020694cc(void *);                      /* extern */

void *func_02031b8c(void *arg0) {
    func_02069378(arg0 + 0x80, M2C_FIELD(arg0, s32 *, 0x310), 0);
    func_020694cc(arg0 + 0x80);
    return arg0;
}
