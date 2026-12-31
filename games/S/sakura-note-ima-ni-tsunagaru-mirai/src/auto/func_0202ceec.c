/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
s32 func_02017904();
void func_0200dcc4();

s32 func_0202ceec(s32 arg0, s32 arg1) {
    s32 r;

    func_0200dc40(arg0 + 0xAC);
    r = func_02017904(arg0, 0);
    while (r != 0) {
        if (r == arg1) {
            func_0200dcc4(arg0 + 0xAC);
            return 1;
        }
        r = func_02017904(arg0, r);
    }
    func_0200dcc4(arg0 + 0xAC);
    return 0;
}
