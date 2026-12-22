/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02017330();                            /* extern */

void func_020176ac(void *arg0, s32 arg1) {
    func_02017330();
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}
