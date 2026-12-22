/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02055e28();                            /* extern */
M2C_UNK func_02055e98();               /* extern */
M2C_UNK func_02055ff4();                            /* extern */
M2C_UNK func_02057224();                            /* extern */

s32 func_0204d4b8(s32 *arg0, void *arg1) {
    s32 temp_r4;

    func_02057224();
    func_02055ff4();
    func_02055e98(M2C_FIELD(arg1, s32 *, 0xC), *arg0, M2C_FIELD(arg1, s32 *, 4));
    temp_r4 = *arg0;
    *arg0   = temp_r4 + M2C_FIELD(arg1, s32 *, 4);
    func_02055e28();
    return temp_r4;
}
