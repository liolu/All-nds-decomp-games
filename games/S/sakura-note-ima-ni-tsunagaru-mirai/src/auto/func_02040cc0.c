/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200dc40();
void func_0200dcc4();
s32 func_02017904();

s32 func_02040cc0(void *arg0, s32 arg1) {
    s32 cur;
    func_0200dc40((u8 *) arg0 + 0x4, arg1);
    cur = func_02017904((u8 *) arg0 + 0x1c, 0);
    while (cur != 0) {
        if (cur == arg1) {
            func_0200dcc4((u8 *) arg0 + 0x4, cur);
            return 1;
        }
        cur = func_02017904((u8 *) arg0 + 0x1c, cur);
    }
    func_0200dcc4((u8 *) arg0 + 0x4, cur);
    return 0;
}
