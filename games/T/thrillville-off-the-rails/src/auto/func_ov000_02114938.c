/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_02114b0c(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_ov000_02114938(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_ov000_02114b0c(arg0 + 8, 0, arg1);
    return arg0;
}
