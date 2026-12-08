/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov091_020d14a8();                            /* extern */
M2C_UNK func_ov091_020d1d8c(void *);                      /* extern */

void func_ov091_020d158c(void *arg0) {
    func_ov091_020d14a8();
    M2C_FIELD(arg0, s32 *, 0x40) = 4;
    func_ov091_020d1d8c(arg0);
}
