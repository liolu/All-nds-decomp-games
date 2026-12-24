/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
void func_0200aa6c(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r2;

    temp_r0 = func_02006e9c();
    if (M2C_FIELD(arg0, s32 *, 0xC) & 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) |= 2;
        temp_r2 = M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(temp_r2, s32 *, 0x10) |= 0x20;
    }
    func_02006eb0(temp_r0);
}
