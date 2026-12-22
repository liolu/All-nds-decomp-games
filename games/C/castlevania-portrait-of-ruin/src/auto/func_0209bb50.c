/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209bae8();                      /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */

void func_0209bb50(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_0209bae8(arg0 + 0x9C);
    }
    func_0209d870(temp_r4);
}
