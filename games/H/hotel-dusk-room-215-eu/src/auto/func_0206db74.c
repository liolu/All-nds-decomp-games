#include "m2c.h"

s32 func_02009e1c();
void func_02009fc0();
extern M2C_UNK data_02101140;

void func_0206db74(void *arg0) {
    s32 var_r4;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r4  = 4;
    if ((temp_r0 != 0x75) && (temp_r0 == 0x94)) {
        var_r4 = 5;
        func_02009e1c(&data_02101140, 0x14);
    }
    func_02009fc0(&data_02101140, (s16) var_r4);
    M2C_FIELD(arg0, s8 *, 4) = 2;
}
