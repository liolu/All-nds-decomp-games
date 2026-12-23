/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02045e00();                  /* extern */

s32 func_0206fe38(void *arg0) {
    s32 sp0;

    func_02045e00(&sp0, M2C_FIELD(arg0, s32 *, 8));
    if (sp0 != 0) {
        return 1;
    }
    return 0;
}
