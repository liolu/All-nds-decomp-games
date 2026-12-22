/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02057344();                /* extern */
M2C_UNK func_02057358();                /* extern */
s32 func_0205736c();                         /* extern */
s32 func_020573e0();                         /* extern */
extern s32 data_021640a8;

void func_020574d4(void) {
    if (data_021640a8 != 0) {
        return;
    }
    data_021640a8 = 1;
    func_02057358(0, func_020573e0(0));
    func_02057344(0, func_0205736c(0));
    func_02057344(2, 0);
    func_02057358(2, 0);
    func_02057358(3, func_020573e0(3));
    func_02057344(3, func_0205736c(3));
    func_02057358(4, func_020573e0(4));
    func_02057344(4, func_0205736c(4));
    func_02057358(5, func_020573e0(5));
    func_02057344(5, func_0205736c(5));
    func_02057358(6, func_020573e0(6));
    func_02057344(6, func_0205736c(6));
}
