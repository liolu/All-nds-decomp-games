#include "m2c.h"

M2C_UNK func_02094bdc();                         /* extern */
s32 func_0209bb10();                /* extern */
s32 func_0209c234();                         /* extern */
s32 func_0209c254();                                /* extern */

void func_0209c420(void) {
    func_02094bdc(0x360000);
    if (func_0209c254() == 1) {
        return;
    }
    if (func_0209bb10(2, 0) != 0) {
        do {
            func_02094bdc(0xA3A47);
        } while (func_0209bb10(2, 0) != 0);
    }
    if (func_0209c234(1) != 0) {
        return;
    }
    do {
        func_02094bdc(0xA);
    } while (func_0209c234(1) == 0);
}
