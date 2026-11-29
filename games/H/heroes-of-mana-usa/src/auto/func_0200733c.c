/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020049d8();                   /* extern */

void func_0200733c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) (temp_r1 - 1);
    if (M2C_FIELD(arg0, s32 *, 0x120) != 0) {
        return;
    }
    func_020049d8(arg0);
}
