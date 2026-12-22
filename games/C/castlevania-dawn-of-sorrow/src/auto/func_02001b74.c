/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02001d0c();                         /* extern */
M2C_UNK func_020021cc();                         /* extern */
M2C_UNK func_02002478();                            /* extern */
M2C_UNK func_020025c0();                         /* extern */
s32 func_02002ee4();                                /* extern */

void func_02001b74(void) {
    s32 temp_r0;

    temp_r0 = func_02002ee4();
    if (temp_r0 == 0) {
        return;
    }
    func_02002478();
    func_020025c0(temp_r0);
    func_020021cc(temp_r0);
    func_02001d0c(temp_r0);
}
