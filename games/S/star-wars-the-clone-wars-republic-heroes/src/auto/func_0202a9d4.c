/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207310c();                     /* extern */

s32 func_0202a9d4(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_0207310c(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD((arg0 + (temp_r1 * 4)), u8 *, 0x14));
    return 0;
}
