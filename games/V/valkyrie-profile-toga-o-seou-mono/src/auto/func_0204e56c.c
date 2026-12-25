/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202085c();
void func_0204e56c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_0202085c(temp_r0, arg1, arg2);
        return;
    }
    func_0202085c(temp_r0, arg1, 0 - arg2);
}
