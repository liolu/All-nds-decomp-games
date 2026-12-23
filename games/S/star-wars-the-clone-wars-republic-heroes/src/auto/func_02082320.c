/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020630e8();          /* extern */
s32 func_020824c0();                             /* extern */

void func_02082320(void *arg0) {
    do {

    } while (M2C_FIELD(arg0, u8 *, 0) == 0);
    do {

    } while (M2C_FIELD(arg0, u8 *, 1) == 0);
    M2C_FIELD(arg0, u8 *, 1) = 0U;
    func_020630e8(M2C_FIELD(arg0, s32 *, 0x5C), func_020824c0(M2C_FIELD(arg0, s32 *, 0x58)), 0x100, 0);
    M2C_FIELD(arg0, u8 *, 0) = 0U;
}
