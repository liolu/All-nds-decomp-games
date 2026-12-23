/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216a3bc();                             /* extern */
s32 func_0216a45c();                             /* extern */
M2C_UNK func_0216a4d0();                    /* extern */
M2C_UNK func_0216a4dc();                    /* extern */
extern s32 data_021b6468;

void func_0216a2c4(void) {
    if (data_021b6468 == 0) {
        data_021b6468 = 1;
        func_0216a4d0(0, func_0216a3bc(0));
        func_0216a4dc(0, func_0216a45c(0));
        func_0216a4dc(2, 0);
        func_0216a4d0(2, 0);
        func_0216a4d0(3, func_0216a3bc(3));
        func_0216a4dc(3, func_0216a45c(3));
        func_0216a4d0(4, func_0216a3bc(4));
        func_0216a4dc(4, func_0216a45c(4));
        func_0216a4d0(5, func_0216a3bc(5));
        func_0216a4dc(5, func_0216a45c(5));
        func_0216a4d0(6, func_0216a3bc(6));
        func_0216a4dc(6, func_0216a45c(6));
    }
}
