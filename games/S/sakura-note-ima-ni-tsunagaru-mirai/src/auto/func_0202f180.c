/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
s32 func_02017904();
void func_0202e488();
void func_0200dcc4();

s32 func_0202f180(s32 arg0) {
    s32 var_r1;

    func_0200dc40(arg0 + 0x154);
    var_r1 = func_02017904(arg0 + 0xC, 0);
    while (var_r1 != 0) {
        if (M2C_FIELD(var_r1, s32 *, 4) == 3) {
            func_0202e488(var_r1);
            func_0200dcc4(arg0 + 0x154);
            return 1;
        }
        var_r1 = func_02017904(arg0 + 0xC, var_r1);
    }
    func_0200dcc4(arg0 + 0x154);
    return 0;
}
