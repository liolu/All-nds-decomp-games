#include "m2c.h"

M2C_UNK func_020332d4();           /* extern */
s32 func_020332ec();                             /* extern */
s32 func_020332f8();                             /* extern */
s32 func_020659a0();              /* extern */
s32 func_ov002_02170e18();                   /* extern */
extern s32 data_020f57c0;

void func_02048460(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), void **, 0x5F0);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r4 = data_020f57c0;
    if (M2C_FIELD(temp_r0, s32 *, 0x60) != 0) {
        return;
    }
    if (func_020332f8(temp_r4) == 0) {
        return;
    }
    func_020332d4(temp_r4, &sp4, &sp0);
    temp_r4_2 = func_020332ec(temp_r4);
    var_r0    = func_ov002_02170e18(0x14C);
    if (var_r0 != 0) {
        var_r0 = func_020659a0(var_r0, sp4, sp0, temp_r4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x15C) = var_r0;
}
