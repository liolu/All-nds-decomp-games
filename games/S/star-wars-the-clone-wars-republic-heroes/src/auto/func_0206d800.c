/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e1d4();             /* extern */

s32 func_0206d800(void *arg0) {
    s32 sp0;

    func_0206e1d4(&sp0, M2C_FIELD(arg0, s32 *, 0x108), 2);
    if (sp0 >= 0) {
        return 1;
    }
    return 0;
}
