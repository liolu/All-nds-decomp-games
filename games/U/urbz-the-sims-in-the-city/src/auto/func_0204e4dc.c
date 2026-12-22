/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e3d8();           /* extern */
s32 func_0204e518();                             /* extern */

s32 func_0204e4dc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = (arg0 + 0x1F) & ~0x1F;
    temp_r0 = func_0204e518(temp_r4);
    if (temp_r0 != 0) {
        func_0204e3d8(temp_r0, 0, temp_r4);
    }
    return temp_r0;
}
