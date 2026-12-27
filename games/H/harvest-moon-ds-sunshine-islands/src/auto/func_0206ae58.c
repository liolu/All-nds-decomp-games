#include "m2c.h"

M2C_UNK func_02015038();           /* extern */
M2C_UNK func_02036404();                 /* extern */
M2C_UNK func_0203646c();                 /* extern */
M2C_UNK func_020365f8();  /* extern */
M2C_UNK func_02036c74();            /* extern */
s32 func_02036d48();                         /* extern */
s32 func_02036fdc();                  /* extern */
s32 func_02037010();                  /* extern */
extern M2C_UNK data_020c188c;
extern M2C_UNK data_020c18a0;
extern M2C_UNK data_020c18b4;
extern M2C_UNK data_020c18c8;

void func_0206ae58(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r7;
    void *var_r8;
    void *var_r9;

    func_02036c74(2, 0);
    temp_r4 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x24), &data_020c188c);
    func_020365f8(temp_r4, 2, func_02036d48(2), 0);
    var_r7 = 0;
    var_r8 = arg0 + 0x2C;
    var_r9 = arg0;
    do {
        func_02036404(var_r8, func_02036fdc(M2C_FIELD(arg0, s32 *, 0x24), &data_020c18a0));
        M2C_FIELD(var_r9, s32 *, 0x58) = func_02036d48(2);
        if ((var_r7 >= 0x32) && (var_r7 <= 0x3B)) {
            func_0203646c(var_r8, 0x32);
        } else if (var_r7 == 0x3C) {
            func_0203646c(var_r8, 0x3C);
        } else if (var_r7 == 0x3D) {
            func_0203646c(var_r8, 0x42);
        } else {
            func_0203646c(var_r8, var_r7);
        }
        var_r7 += 1;
        var_r8 += 0x38;
        var_r9 += 0x38;
    } while (var_r7 < 0x3E);
    temp_r4_2 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x24), &data_020c18b4);
    func_02015038(temp_r4_2, 0, func_02037010(M2C_FIELD(arg0, s32 *, 0x24), &data_020c18c8));
    M2C_FIELD(arg0, s8 *, 0xDBE) = 0;
    M2C_FIELD(arg0, s8 *, 0xDBF) = 0;
}
