/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_0212b360(...);      
M2C_UNK func_0212b3f4(...);      
M2C_UNK func_02136ea8(...);         
s32 func_02143940(...);             

void func_0212b48c(s8 *arg0, s32 arg1) {
    s32 sp0[5];

    func_02136ea8(arg0 + 0x3A4, arg0 + 0x3FC, 0x58);
    func_0212b360(arg0, sp0, 1);
    func_02136ea8(arg0 + 0x3FC, arg0 + 0x3A4, 0x58);
    if (func_02143940(arg1, sp0, 0x10) != 0) {
        M2C_FIELD(arg0, s8 *, 0x455) = (s8) (9);
        return;
    }
    func_02136ea8(arg0 + 0x2EC, arg0 + 0x348, 0x5C);
    func_0212b3f4(arg0, sp0, 1);
    func_02136ea8(arg0 + 0x348, arg0 + 0x2EC, 0x5C);
    if (func_02143940(arg1 + 0x10, sp0, 0x14) != 0) {
        M2C_FIELD(arg0, s8 *, 0x455) = (s8) (9);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x455) = (s8) (6);
}
}
