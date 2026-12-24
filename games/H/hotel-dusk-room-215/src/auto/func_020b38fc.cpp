#include "m2c.h"
extern "C" {
M2C_UNK func_020b3cc8(...);

void func_020b38fc(s8 *arg0) {
    s32 var_r2;
    s8 *var_r3;

    var_r3 = (s8 *) (arg0);
    var_r2 = (s32) (0);
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s8 *, 0xA) = (s8) (1);
        var_r3 += 0x2E;
    } while (var_r2 < 0xA);
    func_020b3cc8(arg0);
}
}
