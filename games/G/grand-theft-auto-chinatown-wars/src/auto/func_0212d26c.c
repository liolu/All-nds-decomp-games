/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212d228();
void func_0212d26c(u16 *arg0, s32 arg1) {
    s32 var_r2;
    u16 *var_r4;

    var_r2 = 0;
    if (arg1 > 0) {
        var_r4 = arg0;
        do {
            var_r2 += 1;
            *var_r4 = ~*var_r4;
            var_r4  = (u16 *) ((s8 *) var_r4 + 2);
        } while (var_r2 < arg1);
    }
    func_0212d228((s32) arg0, (s32) arg0, 1, arg1);
}
