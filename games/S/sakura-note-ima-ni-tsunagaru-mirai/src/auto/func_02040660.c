#include "m2c.h"

void *func_020405cc();                              /* extern */

s32 func_02040660(void) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = func_020405cc();
    var_r1  = M2C_FIELD(temp_r0, s32 *, 0x18);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s32 *, 8);
    }
    return var_r1;
}
