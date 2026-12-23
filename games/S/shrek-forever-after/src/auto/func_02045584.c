/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020452b0();           /* extern */
M2C_UNK func_020455f4();       /* extern */

void *func_02045584(void *arg0) {
    M2C_UNK sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    func_020452b0(&sp4, arg0 + 8);
    func_020455f4(&sp0, &sp4, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = sp0;
    return arg0;
}
