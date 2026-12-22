#include "m2c.h"

M2C_UNK func_02083c2c();            /* extern */
M2C_UNK func_02088a54(); /* extern */
M2C_UNK func_02088bd8(); /* extern */

void func_02088c6c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s16 arg4, s16 arg5) {
    func_02083c2c(arg1, arg2);
    if (M2C_FIELD(arg0, u16 *, 0x20) == 0xFFFF) {
        func_02088bd8(arg0, 0, arg1, arg2, arg3, (s32) arg4, (s32) arg5);
        return;
    }
    func_02088a54(arg0, 0, arg1, arg2, 1, (s32) arg4, (s32) arg5);
}
