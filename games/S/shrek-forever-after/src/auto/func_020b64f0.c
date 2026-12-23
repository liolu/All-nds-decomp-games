/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204b4c4();               /* extern */
M2C_UNK func_020a5bb0();                    /* extern */

void func_020b64f0(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, s8 *, 0x2D) = 1;
    sp0                         = 0x178;
    func_0204b4c4(arg0 + 0x24, &sp0);
    func_020a5bb0(M2C_FIELD(arg0, s32 *, 0x14), 0x4B697373);
}
