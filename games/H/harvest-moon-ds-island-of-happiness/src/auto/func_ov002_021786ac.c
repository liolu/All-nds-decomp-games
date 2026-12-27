#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_0208c5d4();                                /* extern */
s32 func_ov002_0217654c();               /* extern */
s32 func_ov002_02176c0c();               /* extern */
M2C_UNK func_ov002_021788c8();                /* extern */
M2C_UNK func_ov002_0218b944(); /* extern */
M2C_UNK func_ov002_0218bbe0();       /* extern */
extern M2C_UNK data_02107b24;
extern s32 data_ov002_0219edb8;
extern M2C_UNK data_ov002_021a1828;
extern M2C_UNK data_ov002_021a1844;
extern M2C_UNK data_ov002_021a18b4;

void *func_ov002_021786ac(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_ov002_0218b944(arg0, arg1, arg2, data_ov002_0219edb8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a18b4;
    func_ov002_021788c8(arg0);
    var_r0 = func_0203c868(0x14, &data_ov002_021a1828);
    if (var_r0 != 0) {
        var_r0 = func_ov002_02176c0c(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
    var_r0_2                     = func_020454ac(0x44, M2C_FIELD(&data_02107b24, s32 *, 0x5C));
    if (var_r0_2 != 0) {
        var_r0_2 = func_0208c5d4();
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_2;
    var_r0_3                     = func_0203c868(0x28, &data_ov002_021a1844);
    if (var_r0_3 != 0) {
        var_r0_3 = func_ov002_0217654c(var_r0_3, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_3;
    func_ov002_0218bbe0(arg0, 9);
    return arg0;
}
