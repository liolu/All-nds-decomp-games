/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002730();                    /* extern */
M2C_UNK func_020079c0();                            /* extern */

void func_02007994(void *arg0, s32 arg1) {
    func_020079c0();
    M2C_FIELD(arg0, u16 *, 8) = (u16) (arg1 * 2);
    M2C_FIELD(arg0, s32 *, 4) = func_02002730(M2C_FIELD(arg0, u16 *, 8), 0);
}
