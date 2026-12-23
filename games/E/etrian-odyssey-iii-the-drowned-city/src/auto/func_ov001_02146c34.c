/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                         /* extern */
s32 func_ov001_02146a14();                          /* extern */

s32 func_ov001_02146c34(void) {
    s32 temp_r4;

    temp_r4 = func_ov001_02146a14();
    func_02076f74(M2C_FIELD((temp_r4 + ((s32) (func_02076de4(0) << 0x10) >> 0xE)), s32 *, 0x2C4));
    return 1;
}
