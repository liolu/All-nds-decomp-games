#include "m2c.h"

M2C_UNK func_01ffa6fc();                     /* extern */
s32 func_0208471c();                                /* extern */
s32 func_0208477c();                                /* extern */
s32 func_ov010_02226560();                          /* extern */

void func_020e3654(M2C_UNK arg0) {
    if ((func_0208471c() != 0) || (func_0208477c() != 0)) {
        func_01ffa6fc(arg0);
        return;
    }
    if (func_ov010_02226560() == 0) {
        return;
    }
    func_01ffa6fc(arg0);
}
