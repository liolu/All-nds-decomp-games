#include "m2c.h"

M2C_UNK func_01ffa6fc();                     /* extern */
s32 func_0208471c();                                /* extern */
s32 func_0208477c();                                /* extern */
s32 func_ov010_022266ec();                          /* extern */

void func_020e3698(M2C_UNK arg0) {
    if ((func_0208471c() != 0) || (func_0208477c() != 0)) {
        func_01ffa6fc(arg0);
        return;
    }
    if (func_ov010_022266ec() == 0) {
        return;
    }
    func_01ffa6fc(arg0);
}
