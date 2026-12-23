/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204a7b4();             /* extern */
s16 func_02076de4();                         /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02149494(void) {
    void *temp_r5;

    temp_r5                         = func_ov001_02146a14();
    M2C_FIELD(temp_r5, s16 *, 0xE8) = func_02076de4(0);
    M2C_FIELD(temp_r5, s16 *, 0xEA) = func_02076de4(1);
    func_0204a7b4(temp_r5 + 0x10, 0x100000);
    return 1;
}
