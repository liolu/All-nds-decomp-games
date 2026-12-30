#include "m2c.h"

M2C_UNK func_02088ac8();                         /* extern */
M2C_UNK func_02093064();                         /* extern */
M2C_UNK func_020958c4();                         /* extern */

void func_02051948(void *arg0, s32 arg1) {
    func_020958c4(arg0 + 0x60C);
    func_02093064((arg1 * 0x340) + (arg0 + 0x8A4));
    func_02088ac8((arg1 * 0x130) + (arg0 + 0x1BC));
    M2C_FIELD(arg0, s8 *, 2) = 1;
}
