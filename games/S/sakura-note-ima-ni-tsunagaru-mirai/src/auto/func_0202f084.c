/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
s32 func_02017904();
void func_0200dcc4();

s32 func_0202f084(s32 arg0, s32 arg1) {
    s32 r1;

    if (arg1 == 0) {
        return 0;
    }
    func_0200dc40(arg0 + 0x154);
    r1 = func_02017904(arg0 + 0xC, 0);
    while (r1 != 0) {
        if (arg1 == *(s32 *) ((u8 *) r1 + 8)) {
            func_0200dcc4(arg0 + 0x154);
            return 1;
        }
        r1 = func_02017904(arg0 + 0xC, r1);
    }
    func_0200dcc4(arg0 + 0x154);
    return 0;
}
