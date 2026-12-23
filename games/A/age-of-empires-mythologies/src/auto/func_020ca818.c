/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ca6ec();                      /* extern */
M2C_UNK func_020cab00();                            /* extern */

s32 func_020ca818(void *arg0) {
    func_020cab00();
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 4) != 0) {
        func_020ca6ec(arg0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) <= 0x1E) {
        M2C_FIELD(arg0, s32 *, 0x14) = 5;
        M2C_FIELD(arg0, s8 *, 0x30)  = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
    }
    return 0;
}
