#include "m2c.h"

void func_0208fef4();
void func_0208f960(void *arg0) {
    s32 var_r0;
    s32 var_r11;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    void *var_r8;
    s32 var_r9;

    var_r5  = 1;
    var_r11 = arg0 + 0x70;
    var_r7  = arg0 + 0x74;
    var_r0  = 0;
    do {
        var_r6 = 3;
        var_r8 = var_r11 + 0x54;
        var_r9 = var_r7 + 0x54;
    loop_2:
        if (M2C_FIELD(var_r8, u8 *, 0x10) != 0) {
            func_0208fef4(var_r9, M2C_FIELD(arg0, s32 *, 0xE4), var_r5, var_r6);
            var_r0 = 1;
        }
        var_r8 -= 0x1C;
        var_r9 -= 0x1C;
        var_r6 = (s32) (s16) (var_r6 - 1);
        if (var_r6 >= 0) {
            goto loop_2;
        }
        var_r11 -= 0x70;
        var_r7 -= 0x70;
        var_r5 = (s32) (s16) (var_r5 - 1);
    } while (var_r5 >= 0);
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) += 1;
    }
}
