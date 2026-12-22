/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020df9c0();                      /* extern */
s32 func_020dfc0c();                             /* extern */

void func_020dfad0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = func_020dfc0c(arg1);
    }
    func_020df9c0(arg0);
}
