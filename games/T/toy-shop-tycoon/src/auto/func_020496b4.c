/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void *func_020270e8();                       /* extern */
M2C_UNK func_02049710();                 /* extern */
void *func_0204ce5c();       /* extern */

void *func_020496b4(void *arg0, void *arg1) {
    void *temp_r0;
    void *var_r4;

    temp_r0 = func_020270e8(0x28);
    var_r4  = temp_r0;
    if (var_r4 != NULL) {
        var_r4 = func_0204ce5c(temp_r0, arg1, -1);
    }
    func_02049710(var_r4, arg0 + 0x574);
    M2C_FIELD(var_r4, s32 *, 0xC)  = (s32) (arg0 + 0x570);
    M2C_FIELD(arg0, s32 *, 0x57C)  = (s32) (M2C_FIELD(arg0, s32 *, 0x57C) + 1);
    M2C_FIELD(arg1, void **, 0x84) = var_r4;
    return var_r4;
}
