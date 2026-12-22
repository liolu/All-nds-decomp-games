/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202f894();                    /* extern */
M2C_UNK func_02031658();                         /* extern */
M2C_UNK func_02031830();                         /* extern */

void func_0201d688(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0202f894(temp_r4, M2C_FIELD(arg1, s32 *, 0x18));
    func_02031830(temp_r4 + 0x10);
    func_02031658(temp_r4 + 0x10);
}
