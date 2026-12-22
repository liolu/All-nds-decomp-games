/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
s32 func_0206c044();                                /* extern */
void *func_020a5e38();                              /* extern */

void func_020a6538(u32 arg0) {
    void *temp_r4;

    temp_r4 = func_020a5e38();
    if (arg0 >= 0x15CU) {
        return;
    }
    func_0201d288(M2C_FIELD(temp_r4, s32 *, 0x6C), -1, 1, 2, func_0206c044(), arg0);
}
