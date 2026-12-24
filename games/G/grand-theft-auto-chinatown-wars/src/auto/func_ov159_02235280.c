/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8880();
void func_ov159_02235604();
void func_ov159_02235280(s32 *arg0, void *arg1) {
    s64 temp_ret;
    s32 var_r0;

    var_r0 = M2C_FIELD(M2C_FIELD(arg1, void **, 0xAC), s16 *, 0x1A) - 0x100;
    if (var_r0 < 0x30) {
        var_r0 = 0x30;
    }
    temp_ret                    = func_01ff8880((s64) ((var_r0 - 0x30) << 0xC) << 32, 0x60000);
    *arg0                       = (s32) (temp_ret >> 0x14);
    M2C_FIELD(arg1, s8 *, 0xD0) = 0;
    func_ov159_02235604(arg1);
}
