/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025e3c();     /* extern */
s32 func_ov003_02293630();                          /* extern */

s32 func_ov003_022935c8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    if (func_ov003_02293630() == 0) {
        return 0;
    }
    func_02025e3c(arg0, &sp4, 4);
    func_02025e3c(arg1, &sp0, 4);
    if (sp4 & ~sp0) {
        return 1;
    }
    return 0;
}
