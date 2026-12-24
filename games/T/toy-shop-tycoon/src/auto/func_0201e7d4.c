/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_020271bc();
s32 func_02027174();
void func_0200f3d4();
void func_02012c48();
void *func_0201e7d4(void *arg0, void *arg1) {
    s32 tmp_0;
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        func_020271bc(temp_r0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp_r0_2                 = func_02027174(M2C_FIELD(arg0, s32 *, 8), 1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0_2;
    func_0200f3d4(temp_r0_2, 0, M2C_FIELD(arg0, s32 *, 8));
    tmp_0 = M2C_FIELD(arg1, s32 *, 0);
    func_02012c48(M2C_FIELD(arg0, s32 *, 0), tmp_0);
    return arg0;
}
