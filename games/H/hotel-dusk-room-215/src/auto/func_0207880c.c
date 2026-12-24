#include "m2c.h"

s32 func_02098748();
s32 func_0200985c();
s32 func_0200a060();
void func_020c38ec();
extern M2C_UNK data_020f8970;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_0211018c;

void func_0207880c(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x18);
    if ((s32) temp_r1 >= 3) {
        return;
    }
    if (func_02098748(&data_0211018c, temp_r1) != 0) {
        if (func_0200985c(&data_020fd85a, &data_020f8970) == 0) {
            return;
        }
        func_0200a060(&data_020fdc60, 2, 8);
        return;
    }
    func_020c38ec(0, M2C_FIELD(arg0, s32 *, 0xC), 0xC000);
}
