/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004510();                                /* extern */
M2C_UNK func_02004538();                         /* extern */

s32 func_020280a8(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02004510();
    temp_r4 = temp_r0 + ((u32) (temp_r0 & 2) >> 1);
    func_02004538(temp_r4);
    return temp_r4;
}
