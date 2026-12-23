/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a3cc();                         /* extern */
M2C_UNK func_0205a3d8();                  /* extern */

void func_0200eddc(void *arg0, s32 *arg1) {
    s32 sp0;

    sp0 = *arg1;
    func_0205a3d8(arg0 + 0x188, &sp0);
    func_0205a3cc(arg0 + 0x188);
    M2C_FIELD(arg0, s32 *, 0x190) = 1;
}
