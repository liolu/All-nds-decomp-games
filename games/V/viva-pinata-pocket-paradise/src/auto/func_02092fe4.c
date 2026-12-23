/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208af1c();                 /* extern */
M2C_UNK func_02092e58();                      /* extern */

void func_02092fe4(void *arg0) {
    func_0208af1c(arg0, 0x4C);
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 1) {
        func_02092e58(arg0);
        return;
    }
    func_02092e58(NULL);
}
