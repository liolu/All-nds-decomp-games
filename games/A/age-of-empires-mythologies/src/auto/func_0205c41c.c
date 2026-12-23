/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205ee08();                              /* extern */

void func_0205c41c(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;
    void *var_r0;
    void *var_r1;
    void *var_r1_2;

    var_r1 = M2C_FIELD(arg0, void **, 4);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    temp_r1 = M2C_FIELD(var_r1, void **, 0x2C);
    temp_r2 = M2C_FIELD(temp_r1, s32 *, 4);
    temp_r3 = M2C_FIELD(temp_r1, s32 *, 8);
    if ((M2C_FIELD(arg0, s32 *, 0xC) != temp_r2) || (M2C_FIELD(arg0, s32 *, 0x10) != temp_r3)) {
        M2C_FIELD(arg0, s32 *, 0xC)  = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
        var_r1_2                     = M2C_FIELD(arg0, void **, 4);
        var_r0                       = var_r1_2;
        if (var_r1_2 != NULL) {
            var_r0 = var_r1_2 - 4;
        }
        temp_r4 = (s32) M2C_FIELD(M2C_FIELD(var_r0, void **, 0x2C), s32 *, 8) >> 0xC;
        if (var_r1_2 != NULL) {
            var_r1_2 -= 4;
        }
        temp_r5                         = (s32) M2C_FIELD(M2C_FIELD(var_r1_2, void **, 0x2C), s32 *, 4) >> 0xC;
        temp_r0                         = func_0205ee08();
        M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (temp_r5 - 0x80);
        M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (temp_r4 - 0x60);
    }
}
