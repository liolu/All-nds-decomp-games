/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0208404c();                                /* extern */
M2C_UNK func_020843f8();                     /* extern */
M2C_UNK func_02084b1c();   /* extern */

void func_020843c4(void **arg0) {
    M2C_FIELD(*arg0, s32 *, 4) = func_0208404c();
    func_02084b1c(arg0, 2, 1);
    func_020843f8(arg0);
}
