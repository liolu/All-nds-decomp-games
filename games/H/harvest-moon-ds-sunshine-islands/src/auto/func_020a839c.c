#include "m2c.h"

s32 func_02090f08();                             /* extern */
M2C_UNK func_02090f28();                         /* extern */
extern s32 data_020f57c0;

void func_020a839c(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    if (func_02090f08(data_020f57c0 + 0xAA) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_02090f28(data_020f57c0 + 0xAA);
    temp_r1 = M2C_FIELD(arg0, void **, 0x454);
    if (temp_r1 == NULL) {
        return;
    }
    M2C_FIELD(temp_r1, s8 *, 0x10)  = 1;
    M2C_FIELD(arg0, void **, 0x454) = NULL;
}
