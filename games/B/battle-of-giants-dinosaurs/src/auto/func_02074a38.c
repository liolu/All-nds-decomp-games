/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001028();         /* extern */
M2C_UNK func_02001034(); /* extern */

void func_02074a38(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001028(&sp4, arg2, arg3);
    func_02001028(&sp0, arg4, arg3);
    func_02001034(arg0, &sp4, &sp0);
    if ((s32) *arg0 > 0x1000) {
        *arg0 = 0x1000;
    }
}
