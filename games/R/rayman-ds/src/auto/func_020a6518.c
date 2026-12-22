/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a6424();                            /* extern */
s32 func_020a7fd4();                                /* extern */
M2C_UNK func_020a7fe8();                         /* extern */

void func_020a6518(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020a7fd4();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020a6424();
    func_020a7fe8(temp_r4);
}
