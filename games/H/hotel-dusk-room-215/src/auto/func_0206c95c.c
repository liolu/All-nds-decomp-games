#include "m2c.h"

s32 func_02009d88();
void func_02009f2c();
extern M2C_UNK data_020fdc60;

void func_0206c95c(void *arg0) {
    s32 var_r4;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r4  = 4;
    if ((temp_r0 != 0x75) && (temp_r0 == 0x93)) {
        var_r4 = 5;
        func_02009d88(&data_020fdc60, 0x14);
    }
    func_02009f2c(&data_020fdc60, (s16) var_r4);
    M2C_FIELD(arg0, s8 *, 4) = 2;
}
