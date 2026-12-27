#include "m2c.h"

void *func_02029168();                       /* extern */
s32 func_020441e0();                                /* extern */
void *func_02074fcc(); /* extern */
s16 func_020865b4();                                /* extern */
M2C_UNK func_020869dc();                            /* extern */
s32 func_02086ad4();                          /* extern */
s32 func_02086ae4();                          /* extern */
s32 func_02086b78();                          /* extern */
s32 func_02086be0();                          /* extern */
M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c7bc();                                /* extern */

void func_020868ec(void *arg0) {
    s16 var_r0;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r8;
    void *var_r4;

    func_020869dc();
    if (M2C_FIELD(arg0, u8 *, 0x32) == 0) {
        return;
    }
    if (func_02086be0(arg0) != 0) {
        return;
    }
    var_r8 = func_02086b78(arg0);
    if ((var_r8 == 0x166) && (func_020441e0() == 0)) {
        var_r8 += 1;
    }
    var_r4 = func_02029168(0x14);
    if (var_r4 != NULL) {
        func_0208b78c();
        temp_r7 = func_0208c7bc();
        temp_r6 = func_02086ad4(arg0);
        var_r4 =
            func_02074fcc(var_r4, temp_r7, var_r8, temp_r6, func_02086ae4(arg0), (s32) M2C_FIELD(arg0, u8 *, 0x31), 0x800, 1);
    }
    M2C_FIELD(arg0, void **, 0x1C) = var_r4;
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        var_r0 = 0x7FFF;
    } else {
        var_r0 = func_020865b4();
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4), s16 *, 0x90) = var_r0;
}
