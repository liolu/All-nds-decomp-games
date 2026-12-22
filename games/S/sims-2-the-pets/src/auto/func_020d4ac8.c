/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d4d48();                                /* extern */
M2C_UNK func_020def38();           /* extern */

void func_020d4ac8(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r4 == 0) {
        return;
    }
    func_020def38(arg1, temp_r4, func_020d4d48());
}
