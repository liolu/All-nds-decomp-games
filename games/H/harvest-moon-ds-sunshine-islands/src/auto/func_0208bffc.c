#include "m2c.h"

s32 func_02059658();                         /* extern */
s32 func_020896ec();                             /* extern */
M2C_UNK func_0208c230();                      /* extern */
M2C_UNK func_0208ee74();                         /* extern */

void func_0208bffc(void *arg0, M2C_UNK arg1) {
    if ((func_02059658(arg1) == 1) || (func_020896ec(M2C_FIELD(arg0, s32 *, 0x28)) == 0)) {
        func_0208c230(arg0);
        return;
    }
    func_0208ee74(M2C_FIELD(arg0, s32 *, 0x3C));
}
