/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_02013960();             /* extern */
M2C_UNK func_020139c8();                      /* extern */
s32 func_0201a6a0(); /* extern */
M2C_UNK func_0201f700();                   /* extern */
M2C_UNK func_0201f8fc();             /* extern */
M2C_UNK func_0201f9e0(); /* extern */
s32 func_02020958();           /* extern */
M2C_UNK func_0203a094();                   /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_02045518(); /* extern */
s32 func_0204ace8();                                /* extern */
extern M2C_UNK data_0207708c;
extern M2C_UNK data_02077fac;
extern M2C_UNK data_0215df54;
extern M2C_UNK data_021602f4;

void func_02012cdc(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r6;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;
    s32 var_r5;

    var_r5 = 1;
    if ((M2C_FIELD(&data_0215df54, s32 *, 0x64) != 0xF) && (M2C_FIELD(&data_0215df54, s32 *, 0x64) != 0x10)) {
        var_r5 = 0;
    }
    if (var_r5 == 0) {
        func_02013960(arg0, 1);
        func_0201f700(&data_0207708c);
    }
    if (var_r5 == 0) {
        func_02045518(-8, 0, 1, 1);
    } else if (M2C_FIELD(&data_0215df54, s32 *, 0x64) == 0x10) {
        func_020454dc(0, 0, 0x10);
    }
    func_020139c8(arg0);
    func_0203a094(&data_021602f4);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020122ac(arg0, 8);
    if (func_0204ace8() == 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    var_r0 = func_0203a32c(0x54);
    if (var_r0 != 0) {
        if (var_r5 == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        var_r0 = func_02020958(var_r0, var_r1, var_r6);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    if (var_r5 != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x18) == 0) {
        temp_r0 = func_0203a32c(0x54);
        var_r2  = temp_r0;
        if (var_r2 != 0) {
            var_r2 = func_0201a6a0(temp_r0, &data_02077fac, var_r6, 0);
        }
        func_0201f9e0(arg0 + 0x14, 3, var_r2, 1, 0);
    }
    func_0201f8fc(arg0 + 0x14, 3);
}
