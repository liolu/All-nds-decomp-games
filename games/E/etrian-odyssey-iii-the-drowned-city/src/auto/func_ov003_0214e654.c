/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
void *func_ov003_0214df94();                        /* extern */
s32 func_ov003_0214dfa4();                          /* extern */
s32 func_ov003_0214e08c();                   /* extern */

void func_ov003_0214e654(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = func_ov003_0214df94();
    temp_r4 = func_ov003_0214e08c(arg0);
    func_0201d288(M2C_FIELD(temp_r5, s32 *, 0x78), -1, 0, 3, func_ov003_0214dfa4(), temp_r4 + 1);
}
