/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020699d0();       /* extern */
void *func_020a9c68();                              /* extern */

void func_020ae008(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if (temp_r0 == NULL) {
        return;
    }
    func_020699d0(M2C_FIELD(temp_r0, s32 *, 4), arg0, arg1);
}
