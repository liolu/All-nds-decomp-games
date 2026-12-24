/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0205485c();
void func_02053d58(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x110) = 0x2000;
    temp_r1                       = M2C_FIELD(arg0, u8 *, 0xEC) * 7;
    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r2 > 0) {
        func_0205485c(arg0, temp_r1, temp_r2);
        return;
    }
    func_0205485c(arg0, temp_r1 + 1, temp_r2);
}
