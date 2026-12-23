#include "m2c.h"

s32 func_ov002_020eb6fc();                       /* extern */

void func_ov002_020d4b68(void *arg0, s32 arg1) {
    s32 var_r4;
    void *temp_r1;

    var_r4 = 0;
    if (func_ov002_020eb6fc(arg0 + 0x1C4) == 1) {
        if (arg1 == 1) {
            var_r4 = 1;
        }
    } else {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x5E)  = 0;
    temp_r1                                                = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_r1, s8 *, 0x55)                         = -1;
    M2C_FIELD(temp_r1, s8 *, 0x56)                         = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s16 *, 0x52) = 0x7FFF;
}
