#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_0207325c();                                /* extern */
s32 func_ov002_0218a200();               /* extern */
s32 func_ov002_0218a5d8();                    /* extern */
M2C_UNK func_ov002_0218b944(); /* extern */
M2C_UNK func_ov002_0218bbe0();       /* extern */
extern M2C_UNK data_02107b24;
extern s32 data_ov002_0219ee90;
extern M2C_UNK data_ov002_021a52f4;
extern M2C_UNK data_ov002_021a5314;

void *func_ov002_02189c00(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;

    func_ov002_0218b944(arg0, arg1, arg2, data_ov002_0219ee90);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5314;
    var_r0                         = func_0203c868(0x2F4, &data_ov002_021a52f4);
    if (var_r0 != 0) {
        var_r0 = func_ov002_0218a200(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x20) = func_ov002_0218a5d8(arg0);
    func_ov002_0218bbe0(arg0, 1);
    var_r0_2 = func_020454ac(0xEC, M2C_FIELD(&data_02107b24, s32 *, 0x40));
    if (var_r0_2 != 0) {
        var_r0_2 = func_0207325c();
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_2;
    return arg0;
}
