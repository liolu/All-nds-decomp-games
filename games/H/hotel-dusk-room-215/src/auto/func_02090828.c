#include "m2c.h"

void func_0207ef2c();
void func_0207edc8();
void func_02090828(void *arg0) {
    s32 temp_gt;
    s16 temp_r0;
    s32 var_r7;
    void *var_r8;
    void *var_r9;

    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x274) > 0) {
        var_r9 = arg0;
        var_r8 = arg0 + 0x278;
        do {
            func_0207ef2c(var_r8, 0);
            func_0207edc8(var_r8);
            M2C_FIELD(var_r9, s16 *, 0x34A) = 0;
            temp_r0                         = var_r7 + 1;
            var_r8 += 0xF8;
            var_r9 += 0xF8;
            var_r7 = temp_r0;
        } while (((s32) M2C_FIELD(arg0, s16 *, 0x274) > (s32) temp_r0));
    }
}
