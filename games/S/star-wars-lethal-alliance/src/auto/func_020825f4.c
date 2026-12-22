#include "m2c.h"

M2C_UNK func_0201d300();                      /* extern */
M2C_UNK func_020817cc();                            /* extern */

void *func_020825f4(void *arg0) {
    func_020817cc();
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_0201d300(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}
