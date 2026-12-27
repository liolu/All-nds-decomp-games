#include "m2c.h"

M2C_UNK func_0208c120();                         /* extern */
s32 func_0208e504();                                /* extern */
M2C_UNK func_0208e9f4();             /* extern */

s32 func_0208e4c8(void *arg0, M2C_UNK arg1) {
    if (func_0208e504() != 0) {
        func_0208c120(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_0208e9f4(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x22) = 0;
    return 1;
}
