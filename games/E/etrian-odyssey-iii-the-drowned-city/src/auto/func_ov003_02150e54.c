/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
void *func_ov003_02150884();                        /* extern */
s32 func_ov003_02150a34();                          /* extern */

void func_ov003_02150e54(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_ov003_02150884();
    func_0201d288(M2C_FIELD(temp_r4, s32 *, 4), -1, 0, 0, func_ov003_02150a34(), arg0);
}
