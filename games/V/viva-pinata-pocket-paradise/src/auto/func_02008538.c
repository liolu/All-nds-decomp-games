/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200836c();                            /* extern */
M2C_UNK func_0208bfe4();         /* extern */

void func_02008538(void *arg0, void *arg1) {
    u32 var_r0;

    func_0200836c();
    var_r0 = M2C_FIELD(arg1, u32 *, 0);
    if (var_r0 > 5U) {
        var_r0 = 5;
    }
    M2C_FIELD(arg0, u32 *, 0x2B0) = var_r0;
    M2C_FIELD(arg0, s8 *, 0x2BF)  = (s8) M2C_FIELD(arg0, u32 *, 0x2B0);
    M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_0208bfe4(arg1, arg0 + 0x1C4, 0xC0);
    M2C_FIELD(arg0, s32 *, 0x2B4) = 1;
}
