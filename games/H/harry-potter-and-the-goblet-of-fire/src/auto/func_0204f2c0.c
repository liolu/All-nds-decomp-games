/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020401e8();                        /* extern */
M2C_UNK func_020403b4();                    /* extern */

void func_0204f2c0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_020403b4(temp_r4, func_020401e8(temp_r4, 1));
}
