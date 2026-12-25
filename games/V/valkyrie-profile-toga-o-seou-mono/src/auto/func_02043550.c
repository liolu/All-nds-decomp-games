/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_02044f78();                    /* extern */

void func_02043550(void *arg0, s32 arg1, s32 arg2) {
    s16 var_r3;
    s32 var_r2;

    var_r2 = arg2;
    if (arg0 == 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s8 *, 2)) {
        return;
    }
    if (var_r2 >= 0xF) {
        var_r2 = 0xF;
    }
    var_r3 = (s16) var_r2;
    if ((s32) (s16) var_r2 <= -0xF) {
        var_r3 = -0xF;
    }
    ((s16 *) ((s8 *) arg0 + 0x1A))[arg1] = var_r3;
    if ((s32) M2C_FIELD(arg0, s8 *, 4) >= 1) {
        if ((M2C_FIELD(arg0, s8 *, 3) == 1) && (M2C_FIELD(arg0, s8 *, 2) == 2)) {
            func_02044f78(M2C_FIELD(arg0, s32 *, 0x20), -0xF);
            func_02044f78(M2C_FIELD(arg0, s32 *, 0x24), 0xF);
            return;
        }
    }
    func_02044f78(((s32 *) ((s8 *) arg0 + 0x20))[arg1], ((s16 *) ((s8 *) arg0 + 0x1A))[arg1]);
}
