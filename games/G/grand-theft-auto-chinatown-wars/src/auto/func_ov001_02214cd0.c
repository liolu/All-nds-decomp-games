/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02134d74();
s32 func_0213312c();
void func_02134d50();
s32 func_ov001_02214cd0(void *arg0) {
    s32 temp_r6;
    s32 var_r4;
    u16 temp_r1;
    u8 temp_r2;

    var_r4  = 0;
    temp_r6 = func_02134d74(1);
    temp_r2 = M2C_FIELD(arg0, u8 *, 3);
    if (M2C_FIELD(arg0, u8 *, 2) != temp_r2) {
        temp_r1                  = M2C_FIELD(arg0, u16 *, 0);
        M2C_FIELD(arg0, u8 *, 3) = (u8) func_0213312c((temp_r2 + temp_r1) - 1, (s32) temp_r1);
        var_r4                   = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 3) * 4)), s32 *, 4);
    }
    func_02134d50(temp_r6);
    return var_r4;
}
