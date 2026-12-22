/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02045c84();               /* extern */
s32 func_02047c04();                          /* extern */

s32 func_02044054(M2C_UNK arg0, void *arg1) {
    void *temp_r0;

    if ((func_02047c04(arg1) == 0) || ((s32) M2C_FIELD(arg1, s16 *, 4) < 0) || ((s32) M2C_FIELD(arg1, s16 *, 6) < 0)) {
        return 0;
    }
    temp_r0 = func_02045c84(arg0, arg1);
    if ((M2C_FIELD(temp_r0, u8 *, 2) != 0) && (M2C_FIELD(temp_r0, u8 *, 1) == 0)) {
        return 1;
    }
    return 0;
}
