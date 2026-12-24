#include "m2c.h"

M2C_UNK func_02088678();                         /* extern */
M2C_UNK func_02092f98();                         /* extern */
M2C_UNK func_020957f8();                         /* extern */

void func_020514c8(void *arg0, s32 arg1) {
    func_020957f8(arg0 + 0x60C);
    func_02092f98((arg1 * 0x340) + (arg0 + 0x8A4));
    func_02088678((arg1 * 0x130) + (arg0 + 0x1BC));
    M2C_FIELD(arg0, s8 *, 2) = 1;
}
