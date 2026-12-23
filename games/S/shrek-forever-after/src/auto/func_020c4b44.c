/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020caa98();           /* extern */

void func_020c4b44(void *arg0) {
    s32 sp4;
    s32 sp0;

    sp0 = *M2C_FIELD(arg0, s32 **, 0xC);
    sp4 = 0x03BACD18;
    func_020caa98(&sp4, &sp0, 1);
}
