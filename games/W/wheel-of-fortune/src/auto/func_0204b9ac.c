/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204baac();                            /* extern */

s32 func_0204b9ac(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x704);
    if ((temp_r2 == 0) || (temp_r2 == 5)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x704) = 2;
    func_0204baac();
    return 1;
}
