/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02010da8();                             /* extern */
s32 func_02010db8();                             /* extern */
void *func_02055564();                              /* extern */

s32 func_02010dfc(s32 arg0, s32 *arg1) {
    *arg1 = func_02010da8(M2C_FIELD(func_02055564(), s16 *, 0x100));
    return *arg1 + func_02010db8(arg0);
}
