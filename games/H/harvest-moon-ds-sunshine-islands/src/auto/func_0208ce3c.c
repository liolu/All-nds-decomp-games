#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02087c50();       /* extern */

void func_0208ce3c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02029168(0x44);
    if (temp_r0 == 0) {
        return;
    }
    func_02087c50(temp_r0, arg1, arg2);
}
