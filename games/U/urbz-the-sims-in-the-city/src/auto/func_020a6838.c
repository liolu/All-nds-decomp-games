/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a602c();                            /* extern */

s32 func_020a6838(void *arg0) {
    s16 temp_r1;

    if ((M2C_FIELD(arg0, u8 *, 0x4A) != 1) &&
        ((temp_r1 = M2C_FIELD(arg0, s16 *, 0x48), (temp_r1 == 0x100)) || (temp_r1 == 0x200))) {
        M2C_FIELD(arg0, s8 *, 0x38) = 1;
        func_020a602c();
    }
    return 1;
}
