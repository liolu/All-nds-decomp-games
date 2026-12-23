/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02167478();                         /* extern */
M2C_UNK func_02167518();                         /* extern */
M2C_UNK func_0216788c();                         /* extern */
M2C_UNK func_021678dc();                         /* extern */

void func_020074b8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_02167518(arg2);
            return;
        }
        func_02167478(arg2);
        return;
    }
    if (arg1 == 1) {
        func_021678dc(arg2);
        return;
    }
    func_0216788c(arg2);
}
