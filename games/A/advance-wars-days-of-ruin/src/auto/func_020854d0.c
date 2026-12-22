#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
s32 func_0208471c();                                /* extern */
s32 func_02084a6c();                                /* extern */

void func_020854d0(void *arg0) {
    if ((func_0208471c() != 0) || (func_02084a6c() != 0)) {
        func_01ffa6fc(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        return;
    }
    func_01ffa6fc(arg0);
}
