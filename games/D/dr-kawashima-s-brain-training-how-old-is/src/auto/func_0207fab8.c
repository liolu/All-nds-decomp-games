/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207ec2c();
void func_0204cf44();
s32 _ZN13TownPartyDraw6getMinEii();          /* extern */

s32 func_0207fab8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0207ec2c((s32) (u16) arg1);
    if (temp_r0_2 == 0) {
        return -1;
    }
    temp_r0 = _ZN13TownPartyDraw6getMinEii(M2C_FIELD(temp_r0_2, u8 *, 1), arg3);
    func_0204cf44(temp_r0_2 + 2, temp_r0, arg2);
    return temp_r0;
}
