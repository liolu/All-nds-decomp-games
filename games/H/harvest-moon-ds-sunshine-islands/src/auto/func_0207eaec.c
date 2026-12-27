#include "m2c.h"

s32 func_02021d48();                             /* extern */
s32 func_02029168();                         /* extern */
M2C_UNK func_0202918c();                         /* extern */
s32 func_02054bac();           /* extern */
s32 func_02074d28(); /* extern */
s32 func_0207cbd0();                             /* extern */
s32 func_0207cbf8();                             /* extern */
s32 func_0207cd44();                                /* extern */
s32 func_020804ec(); /* extern */
extern M2C_UNK data_020c4430;
extern s32 data_020f57b8;

void *func_0207eaec(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c4430;
    temp_r5                        = func_0207cd44();
    var_r4                         = func_02029168(0x18);
    if (var_r4 != 0) {
        var_r4 = func_02074d28(var_r4, func_0207cbd0(temp_r5), 9, 3, 0xA, 8, 0x80, 0x60, 5, 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r4;
    temp_r4                   = func_02054bac(data_020f57b8, 0x7A, arg1);
    temp_r5_2                 = func_0207cbf8(temp_r5);
    M2C_FIELD(arg0, s32 *, 8) = func_020804ec(temp_r5_2, temp_r4, 0x80 - (func_02021d48(temp_r4) * 4), 8, 6, 4, 1);
    func_0202918c(temp_r4);
    return arg0;
}
