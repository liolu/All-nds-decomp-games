/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff8bc4();                 /* extern */

void func_0203416c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == 0) {
        return;
    }
    func_01ff8bc4(arg0 + 0x10EC, temp_r1 + 0x100);
}
