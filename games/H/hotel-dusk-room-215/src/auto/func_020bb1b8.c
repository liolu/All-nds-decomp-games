/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"
s32 func_020b7134();
M2C_UNK func_020b714c();
s32 func_020c306c();
M2C_UNK func_020c3080();
extern M2C_UNK data_021f86f8;

s32 func_020bb1b8(void) {
    s32 temp_r5;
    s32 temp_r0;

    temp_r5 = func_020c306c();
    temp_r0 = func_020b7134(&data_021f86f8, 0);
    if (temp_r0 != 0) {
        func_020b714c(&data_021f86f8, temp_r0);
    }
    func_020c3080(temp_r5);
    return temp_r0;
}
