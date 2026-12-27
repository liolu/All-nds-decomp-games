#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_02089a1c();                                /* extern */
s32 func_ov002_02175840();               /* extern */
s32 func_ov002_02177c88();                  /* extern */
M2C_UNK func_ov002_0218b944(); /* extern */
s32 func_ov002_0218bbc0();                    /* extern */
M2C_UNK func_ov002_0218bbe0();       /* extern */
extern M2C_UNK data_02107b24;
extern s32 data_ov002_0219ed90;
extern M2C_UNK data_ov002_021a14c4;
extern M2C_UNK data_ov002_021a14dc;
extern M2C_UNK data_ov002_021a14fc;

void *func_ov002_02177f48(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;

    func_ov002_0218b944(arg0, arg1, arg2, data_ov002_0219ed90);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a14fc;
    var_r4                         = func_0203c868(0x10, &data_ov002_021a14c4);
    if (var_r4 != 0) {
        var_r4 = func_ov002_02177c88(var_r4, func_ov002_0218bbc0(arg0));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
    var_r0                       = func_0203c868(0x18, &data_ov002_021a14dc);
    if (var_r0 != 0) {
        var_r0 = func_ov002_02175840(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
    func_ov002_0218bbe0(arg0, 9);
    var_r0_2 = func_020454ac(0x44, M2C_FIELD(&data_02107b24, s32 *, 0x48));
    if (var_r0_2 != 0) {
        var_r0_2 = func_02089a1c();
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_2;
    return arg0;
}
