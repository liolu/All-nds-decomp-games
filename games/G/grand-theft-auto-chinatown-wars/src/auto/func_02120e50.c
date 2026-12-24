/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021115a8();                                /* extern */
M2C_UNK func_02121d44();                 /* extern */
extern void *data_0216f468;

void func_02120e50(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_0216f468;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        if ((u32) (func_021115a8() - M2C_FIELD(var_r4, s32 *, 0xAC)) < 0x2710U) {
            M2C_FIELD(var_r4, s32 *, 0xB4) = 1;
            return;
        }
        func_02121d44(var_r4, 1);
        M2C_FIELD(var_r4, s32 *, 0xB4) = 0;
    }
}
