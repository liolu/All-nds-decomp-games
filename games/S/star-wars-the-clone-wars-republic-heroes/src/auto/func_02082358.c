/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
void *func_020821a8();           /* extern */
M2C_UNK func_02082404();                      /* extern */

void *func_02082358(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *var_r0;

    temp_r0 = func_0206ab28(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4) = arg2;
    }
    M2C_FIELD(arg0, void **, 4) = temp_r0;
    var_r0                      = func_0206ab28(0x9C);
    if (var_r0 != NULL) {
        var_r0 = func_020821a8(var_r0, arg1, M2C_FIELD(arg0, void **, 4));
    }
    M2C_FIELD(arg0, void **, 0) = var_r0;
    func_02082404(arg0);
    return arg0;
}
