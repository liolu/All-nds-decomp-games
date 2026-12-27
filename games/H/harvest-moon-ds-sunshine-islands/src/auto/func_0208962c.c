#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_0202b100();               /* extern */
s32 func_02086ad4();                         /* extern */
s32 func_02086ae4();                         /* extern */

void func_0208962c(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02086ad4(arg1);
    func_0202b100(M2C_FIELD(arg0, s32 *, 8), temp_r4, func_02086ae4(arg1));
    func_0202b064(M2C_FIELD(arg0, s32 *, 8), 0);
}
