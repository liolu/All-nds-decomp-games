#include "m2c.h"

M2C_UNK func_02088684();                         /* extern */
M2C_UNK func_02092fa4();                         /* extern */
M2C_UNK func_02095814();                         /* extern */

void func_02051510(void *arg0, s32 arg1) {
    func_02095814(arg0 + 0x60C);
    func_02092fa4((arg1 * 0x340) + (arg0 + 0x8A4));
    func_02088684((arg1 * 0x130) + (arg0 + 0x1BC));
    M2C_FIELD(arg0, s8 *, 2) = 0;
}
