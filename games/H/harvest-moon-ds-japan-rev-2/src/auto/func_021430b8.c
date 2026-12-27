/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142de4();                /* extern */
M2C_UNK func_02142df8();                /* extern */
s32 func_02142e0c();                         /* extern */
s32 func_02142ef4();                         /* extern */
extern s32 data_022c0784;

void func_021430b8(void) {
    if (data_022c0784 != 0) {
        return;
    }
    data_022c0784 = 1;
    func_02142df8(0, func_02142ef4(0));
    func_02142de4(0, func_02142e0c(0));
    func_02142de4(2, 0);
    func_02142df8(2, 0);
    func_02142df8(3, func_02142ef4(3));
    func_02142de4(3, func_02142e0c(3));
    func_02142df8(4, func_02142ef4(4));
    func_02142de4(4, func_02142e0c(4));
    func_02142df8(5, func_02142ef4(5));
    func_02142de4(5, func_02142e0c(5));
    func_02142df8(6, func_02142ef4(6));
    func_02142de4(6, func_02142e0c(6));
}
