/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02060e80();           /* extern */
s32 func_02061fc8();           /* extern */
void *func_020941cc();                       /* extern */

s32 func_02060e24(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_020941cc(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02061fc8(M2C_FIELD(temp_r0, s32 *, 0), 0, arg2) == 0) {
        return 0;
    }
    if (func_02060e80(arg0, M2C_FIELD(temp_r0, u16 *, 4), arg2) != 0) {
        return 1;
    }
    return 0;
}
