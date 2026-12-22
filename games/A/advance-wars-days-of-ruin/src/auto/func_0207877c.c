#include "m2c.h"

s32 func_0207ca38(); /* extern */
s32 func_0207cfb8();                             /* extern */
s32 func_02090158();           /* extern */
M2C_UNK func_020901b0(); /* extern */
extern s32 *data_027e0058;

void func_0207877c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    var_r6  = arg2;
    temp_r0 = func_0207cfb8(*data_027e0058 + 0x6EF8);
    var_r5  = 0;
    if (var_r6 != 0) {
        if (var_r6 < 8) {
            var_r6 = 8;
        }
        var_r5 = func_0207ca38(0, 0, 0x7F, var_r6 * temp_r0, 0x1000);
        if (var_r5 > 0x7F) {
            var_r5 = 0x7F;
        } else if (var_r5 < 0) {
            var_r5 = 0;
        }
    }
    if (func_02090158(arg0, var_r5, 0xA) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    func_020901b0(arg0, -1, arg1, var_r5);
}
