#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_0208c6a4();                            /* extern */
s32 func_0208c7c4();                          /* extern */

void func_ov002_0219a7e8(void *arg0) {
    func_0208c6a4();
    func_02044834(func_0208c7c4(arg0), 1);
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
}
