#include "m2c.h"

M2C_UNK func_020477c8();           /* extern */
s32 func_020477e0();                             /* extern */
s32 func_020477ec();                             /* extern */
s32 func_0205e768();                         /* extern */
s32 func_020aa578();              /* extern */
extern s32 data_02115210;

void func_0206ec20(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), void **, 0x7BC);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r4 = data_02115210;
    if (M2C_FIELD(temp_r0, s32 *, 0x18) != 8) {
        return;
    }
    if (func_020477ec(temp_r4) == 0) {
        return;
    }
    func_020477c8(temp_r4, &sp4, &sp0);
    temp_r4_2 = func_020477e0(temp_r4);
    var_r0    = func_0205e768(0x11C);
    if (var_r0 != 0) {
        var_r0 = func_020aa578(var_r0, sp4, sp0, temp_r4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x15C) = var_r0;
}
