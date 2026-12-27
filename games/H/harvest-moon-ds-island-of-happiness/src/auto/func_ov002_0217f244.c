#include "m2c.h"

s8 func_ov002_0217d2f4();                   /* extern */
s32 func_ov002_0217f55c();                          /* extern */
M2C_UNK func_ov002_02183df0();                /* extern */
M2C_UNK func_ov002_02184200();                      /* extern */

void func_ov002_0217f244(void *arg0) {
    func_ov002_02184200();
    M2C_FIELD(arg0, s8 *, 0x49) = func_ov002_0217d2f4(M2C_FIELD(arg0, s32 *, 0x4C), func_ov002_0217f55c());
    func_ov002_02183df0(arg0);
}
