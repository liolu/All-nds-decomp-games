/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"
s32 func_020b91d8();
M2C_UNK func_020b91f0();
s32 func_020c5198();
M2C_UNK func_020c51ac();
extern M2C_UNK data_021fbc38;

s32 func_020bd25c(void) {
    s32 temp_r5;
    s32 temp_r0;

    temp_r5 = func_020c5198();
    temp_r0 = func_020b91d8(&data_021fbc38, 0);
    if (temp_r0 != 0) {
        func_020b91f0(&data_021fbc38, temp_r0);
    }
    func_020c51ac(temp_r5);
    return temp_r0;
}
