/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204baac();                            /* extern */

s32 func_0204b9e4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x704) = 5;
    func_0204baac();
    return 1;
}
