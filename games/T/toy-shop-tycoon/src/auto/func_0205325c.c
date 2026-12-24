/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0205485c();                 /* extern */

void func_0205325c(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0xEC) * 7;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        func_0205485c(arg0, temp_r2 + 5);
        return;
    }
    func_0205485c(arg0, temp_r2 + 4);
}
