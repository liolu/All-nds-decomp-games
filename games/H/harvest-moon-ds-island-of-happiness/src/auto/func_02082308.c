#include "m2c.h"

s32 func_02067d14();                             /* extern */
M2C_UNK func_02067d40();                         /* extern */
extern s32 data_02115210;

void func_02082308(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    if (func_02067d14(data_02115210 + 0xB2) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_02067d40(data_02115210 + 0xB2);
    temp_r1 = M2C_FIELD(arg0, void **, 0x46C);
    if (temp_r1 == NULL) {
        return;
    }
    M2C_FIELD(temp_r1, s8 *, 0x10)  = 1;
    M2C_FIELD(arg0, void **, 0x46C) = NULL;
}
