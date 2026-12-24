/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020627f8();
void func_0206277c();
void func_02062804(s32 arg0, u32 arg1) {
    u32 var_r4;

    func_020627f8(arg0);
    var_r4 = 0;
    if (var_r4 < arg1) {
        do {
            func_0206277c(arg0);
            var_r4 += 1;
        } while (var_r4 < arg1);
    }
}
