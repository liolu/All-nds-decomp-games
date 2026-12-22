/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff8084();                          /* extern */
s32 func_01ff80ac();                          /* extern */
s32 func_01ff80fc();                          /* extern */
s32 func_01ffb0ec();                                /* extern */
s32 func_02023d0c();                          /* extern */
M2C_UNK func_02024230();    /* extern */
M2C_UNK func_02024eb4();                      /* extern */
M2C_UNK func_02025058();                      /* extern */
M2C_UNK func_0202963c();                      /* extern */

void func_02027600(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3A4);
    if ((temp_r4 < func_01ffb0ec()) && (temp_r4 != 0)) {
        if (func_02023d0c(arg0) <= 0) {
            func_0202963c(arg0);
            return;
        }
        func_02025058(arg0);
        return;
    }
    if (func_01ff80fc(arg0) != 0) {
        func_02024eb4(arg0);
        return;
    }
    if ((func_01ff80ac(arg0) == 0) && (func_01ff8084(arg0) == 0)) {
        return;
    }
    func_02024230(arg0, 1, 0);
}
