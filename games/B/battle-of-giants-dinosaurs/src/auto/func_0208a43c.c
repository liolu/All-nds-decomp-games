/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088abc();         /* extern */
M2C_UNK func_0208b288();       /* extern */

s32 func_0208a43c(void *arg0, s32 arg1) {
    M2C_UNK sp4;
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0xC);
    func_0208b288(&sp4, M2C_FIELD(arg0, s16 *, 8), &sp0);
    func_02088abc(M2C_FIELD(arg0, u16 *, 6), &sp4, arg1);
    return 1;
}
