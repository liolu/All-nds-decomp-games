#include "m2c.h"

s32 func_020336f4();                                /* extern */
void *func_ov008_021ce028();                /* extern */
M2C_UNK func_ov008_021e7774();    /* extern */
s32 func_ov008_021e7800();     /* extern */
M2C_UNK func_ov008_021e7cac(); /* extern */
extern M2C_UNK data_ov008_021f9c64;
extern M2C_UNK data_ov008_021f9c70;
extern s32 data_ov008_021fdfa0;

void func_ov008_021e7934(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;

    func_ov008_021e7774(arg0, &data_ov008_021f9c70);
    temp_r4 = func_020336f4();
    func_ov008_021e7774(arg0, &data_ov008_021f9c64);
    temp_r0 = func_ov008_021e7800(3, func_020336f4(), 0);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(func_ov008_021ce028(data_ov008_021fdfa0, temp_r0), s32 *, 8) = temp_r4;
    if (temp_r4 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov008_021e7cac(temp_r0, var_r1, 0, 0, 0);
}
