/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206d5d4();                 /* extern */
M2C_UNK func_0206d73c();                 /* extern */

void func_0206d810(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC) & 0x08000000;
    if (temp_r1 != 0) {
        func_0206d5d4(arg0, temp_r1);
    }
    func_0206d73c(arg0, arg1 + (M2C_FIELD(arg0, u16 *, 0xA) * 4));
}
