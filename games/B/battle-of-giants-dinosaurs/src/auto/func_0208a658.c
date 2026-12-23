/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088b18();             /* extern */

s32 func_0208a658(void *arg0, s32 arg1) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 8);
    func_02088b18(M2C_FIELD(arg0, u16 *, 6), &sp0, arg1);
    return 1;
}
