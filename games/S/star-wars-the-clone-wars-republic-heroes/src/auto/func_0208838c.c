/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088350();                            /* extern */

void func_0208838c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    func_02088350();
}
