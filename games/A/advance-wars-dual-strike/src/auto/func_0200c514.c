/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0212259c();                            /* extern */
s32 func_021226e0();                                /* extern */
s32 func_02122730();                                /* extern */
M2C_UNK func_02122770();                            /* extern */

s32 func_0200c514(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    func_0212259c();
    func_02122770();
    temp_r4 = func_021226e0();
    temp_r0 = func_02122730();
    if ((temp_r4 == arg0) && (temp_r0 == arg1)) {
        return 1;
    }
    return 0;
}
