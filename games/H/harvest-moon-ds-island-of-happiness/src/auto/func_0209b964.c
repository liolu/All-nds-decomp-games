#include "m2c.h"

M2C_UNK func_020998a0();                 /* extern */
M2C_UNK func_020b7e60();                         /* extern */
s32 func_020b807c();                             /* extern */

void func_0209b964(void *arg0) {
    func_020b7e60(M2C_FIELD(arg0, s32 *, 0x2E8));
    if (func_020b807c(M2C_FIELD(arg0, s32 *, 0x2E8)) == 0) {
        return;
    }
    func_020998a0(arg0, M2C_FIELD(arg0, s32 *, 0x2EC));
}
