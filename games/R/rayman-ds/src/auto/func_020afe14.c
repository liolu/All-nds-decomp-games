/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a7fd4();                                /* extern */
M2C_UNK func_020a7fe8();                         /* extern */
M2C_UNK func_020b03b4();                     /* extern */

void func_020afe14(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020a7fd4();
    func_020b03b4(arg1);
    func_020a7fe8(temp_r4);
}
