/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003350();                       /* extern */

void func_02035850(void *arg0) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0xE7C);
    func_02003350(&sp0);
}
