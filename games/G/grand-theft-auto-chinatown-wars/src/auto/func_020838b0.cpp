/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02074ff4(...);                   
M2C_UNK func_0207b434(...);   
M2C_UNK func_0207bb14(...);           

void func_020838b0(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 sp0[7];

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02074ff4(sp0);
        M2C_FIELD(sp0, s8 *, 0x10) = (s8) (1);
        M2C_FIELD(sp0, s8 *, 0x11) = (s8) (0);
        func_0207b434(arg0, sp0, arg2);
        if (M2C_FIELD(arg2, u8 *, 4) == 0) {
            M2C_FIELD(arg2, u8 *, 4) = (u8) (0U);
        }
        func_0207bb14(arg0, sp0);
    }
}
}
