/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
s32 func_02017904();
void func_0200dcc4();

void *func_0202f0f0(s32 arg0, s32 arg1) {
    s32 r4;

    if (arg1 == 0) {
        return NULL;
    }
    func_0200dc40(arg0 + 0x154);
    r4 = func_02017904(arg0 + 0xC, 0);
    while (r4 != 0) {
        if (arg1 == *(s32 *) ((u8 *) r4 + 8)) {
            func_0200dcc4(arg0 + 0x154);
            return (void *) r4;
        }
        r4 = func_02017904(arg0 + 0xC, r4);
    }
    func_0200dcc4(arg0 + 0x154);
    return NULL;
}
