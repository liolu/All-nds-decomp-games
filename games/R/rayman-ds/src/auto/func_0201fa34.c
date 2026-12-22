/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0207b314();                    /* extern */
M2C_UNK func_0207ba6c();         /* extern */

void func_0201fa34(void *arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_0207b314(3, M2C_FIELD(arg0, u16 *, 2));
    if (temp_r0 != 0) {
        *arg1 = temp_r0;
        return;
    }
    func_0207ba6c(arg1, 3, M2C_FIELD(arg0, u16 *, 2));
}
