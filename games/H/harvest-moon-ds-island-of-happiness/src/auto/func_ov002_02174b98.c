#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_0208bd80();                                /* extern */
s32 func_ov002_02178a1c();               /* extern */
s32 func_ov002_02179d58();               /* extern */
s32 func_ov002_021872f4();            /* extern */
M2C_UNK func_ov002_0218b944(); /* extern */
M2C_UNK func_ov002_0218bbe0();       /* extern */
extern M2C_UNK data_02107b24;
extern s32 data_ov002_0219ed6c;
extern M2C_UNK data_ov002_021a0d94;
extern M2C_UNK data_ov002_021a0da8;
extern M2C_UNK data_ov002_021a0dc0;
extern M2C_UNK data_ov002_021a0dd4;
extern M2C_UNK data_ov002_021a0df0;

void *func_ov002_02174b98(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    func_ov002_0218b944(arg0, arg1, arg2, data_ov002_0219ed6c);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a0df0;
    var_r0                         = func_0203c868(0x18, &data_ov002_021a0d94);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021872f4(var_r0, &data_ov002_021a0da8);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
    var_r0_2                     = func_0203c868(0x14, &data_ov002_021a0dc0);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_02179d58(var_r0_2, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_2;
    var_r0_3                     = func_020454ac(0x80, M2C_FIELD(&data_02107b24, s32 *, 0x50));
    if (var_r0_3 != 0) {
        var_r0_3 = func_0208bd80();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0_3;
    var_r0_4                     = func_0203c868(0x20, &data_ov002_021a0dd4);
    if (var_r0_4 != 0) {
        var_r0_4 = func_ov002_02178a1c(var_r0_4, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_4;
    func_ov002_0218bbe0(arg0, 7);
    return arg0;
}
