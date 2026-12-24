/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0201fcbc();              /* extern */
void *func_0201fea0();       /* extern */
void *func_020270e8();                       /* extern */

void *func_0201fee8(void *arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *var_r4;

    temp_r0 = func_020270e8(0x2C);
    var_r4  = temp_r0;
    if (var_r4 != NULL) {
        var_r4 = func_0201fea0(temp_r0, arg1, arg0);
    }
    M2C_FIELD(var_r4, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
    func_0201fcbc(arg0 + 0x18, var_r4);
    return var_r4;
}
