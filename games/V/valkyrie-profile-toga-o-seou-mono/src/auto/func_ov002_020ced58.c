#include "m2c.h"

void func_ov002_020ced58(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    void **temp_r0;

    var_r1  = arg1;
    var_r2  = arg2;
    var_r3  = arg3;
    temp_r0 = M2C_FIELD(arg0, void ***, 0x30);
    if (var_r1 == 0) {
        var_r1 = 0x200;
    }
    if (var_r2 == 0) {
        var_r2 = 0x200;
    }
    if (var_r3 == 0) {
        var_r3 = 0x200;
    }
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 0x54)(temp_r0, var_r1, var_r2, var_r3);
}
