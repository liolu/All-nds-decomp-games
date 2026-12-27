/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov008_021ef9ec();                 /* extern */
M2C_UNK func_ov008_021f08e4(); /* extern */
s32 func_ov008_021f0b2c();                 /* extern */
M2C_UNK *func_ov008_021f0b8c();         /* extern */
extern M2C_UNK data_ov008_021fb53c;

void func_ov008_021f0bf0(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *var_r8;
    M2C_UNK *var_r9;

    var_r8 = func_ov008_021f0b8c(arg1 + 1, 0x5C);
    if (var_r8 == NULL) {
        return;
    }
    do {
        var_r9 = func_ov008_021f0b8c(0, 0x5C);
        if (var_r9 == NULL) {
            var_r9 = &data_ov008_021fb53c;
        }
        if ((func_ov008_021f0b2c(var_r8) != 0) && (func_ov008_021ef9ec(var_r8) == 0)) {
            func_ov008_021f08e4(arg0, var_r8, var_r9);
        }
        var_r8 = func_ov008_021f0b8c(0, 0x5C);
    } while (var_r8 != NULL);
}
