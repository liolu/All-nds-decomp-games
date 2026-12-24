/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0205c0d0();
s64 func_02006784();
void func_0205bb58(s32 arg0) {
    s64 temp_ret;

    func_0205c0d0(arg0, 5, 1);
    temp_ret                     = func_02006784();
    M2C_FIELD(arg0, s64 *, 0x10) = temp_ret;
    M2C_FIELD(arg0, s64 *, 0x18) = 0x4FE752;
}
