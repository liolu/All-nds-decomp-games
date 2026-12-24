/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a149c();                                /* extern */
M2C_UNK func_020b2440();                         /* extern */

s32 func_ov000_02209264(void *arg0) {
    func_020b2440(arg0 + 0x279C);
    if ((func_020a149c() != 0) || (M2C_FIELD(arg0, u8 *, 1) != 0)) {
        return 1;
    }
    return 0;
}
