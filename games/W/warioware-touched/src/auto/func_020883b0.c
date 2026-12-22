/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020884ec();                                /* extern */
s32 func_02088538();                                /* extern */
s32 func_020885c4();                                /* extern */
M2C_UNK func_020885cc();                         /* extern */

void func_020883b0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_02088538();
    M2C_FIELD(arg0, s32 *, 4) = func_020884ec();
    M2C_FIELD(arg0, s32 *, 8) = func_020885c4();
    func_020885cc(0x02600029);
}
