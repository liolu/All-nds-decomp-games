/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
s32 func_020b0220();                         /* extern */
void *func_ov003_0215ca5c();                        /* extern */

void func_ov003_0215ce1c(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_ov003_0215ca5c();
    func_0201d1d0(M2C_FIELD(temp_r4, s32 *, 0x1C), -1, 0, 0, func_020b0220(arg0));
}
