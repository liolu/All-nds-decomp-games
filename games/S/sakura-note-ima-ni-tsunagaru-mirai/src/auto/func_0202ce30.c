/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
s32 func_02017904();
s32 func_0202ccfc();
void func_0200dcc4();

s32 func_0202ce30(s32 arg0, s32 arg1) {
    s32 r4;

    func_0200dc40(arg0 + 0xAC);
    r4 = func_02017904(arg0, 0);
    while (r4 != 0) {
        if (arg1 == func_0202ccfc(r4)) {
            func_0200dcc4(arg0 + 0xAC);
            return r4;
        }
        r4 = func_02017904(arg0, r4);
    }
    func_0200dcc4(arg0 + 0xAC);
    return 0;
}
