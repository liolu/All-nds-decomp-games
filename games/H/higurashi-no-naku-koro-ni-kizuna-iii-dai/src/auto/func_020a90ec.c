#include "m2c.h"

s32 func_020aa884();
void func_0207c200();
extern M2C_UNK data_0210f388;

void func_020a90ec(void) {
    s32 var_r1;
    s32 r;

    r      = func_020aa884(1);
    var_r1 = 1;
    if (!(r & 0xFF)) {
        var_r1 = 4;
    }
    func_0207c200(3, var_r1, 0x10);
    M2C_FIELD(&data_0210f388, s8 *, 5) = 2;
}
