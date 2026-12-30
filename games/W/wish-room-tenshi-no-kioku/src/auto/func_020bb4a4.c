/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"
s32 func_020b7420();
M2C_UNK func_020b7438();
s32 func_020c3358();
M2C_UNK func_020c336c();
extern M2C_UNK data_021f8778;

s32 func_020bb4a4(void) {
    s32 temp_r5;
    s32 temp_r0;

    temp_r5 = func_020c3358();
    temp_r0 = func_020b7420(&data_021f8778, 0);
    if (temp_r0 != 0) {
        func_020b7438(&data_021f8778, temp_r0);
    }
    func_020c336c(temp_r5);
    return temp_r0;
}
