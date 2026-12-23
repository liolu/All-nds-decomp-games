/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070f70();                      /* extern */
M2C_UNK func_020849b4();                    /* extern */

s32 func_02070d20(void *arg0) {
    func_020849b4(M2C_FIELD(arg0, s32 *, 0), 2);
    func_020849b4(M2C_FIELD(arg0, s32 *, 8), 2);
    func_020849b4(M2C_FIELD(arg0, s32 *, 0xC), 2);
    func_02070f70(arg0 + 0x10);
    return 1;
}
