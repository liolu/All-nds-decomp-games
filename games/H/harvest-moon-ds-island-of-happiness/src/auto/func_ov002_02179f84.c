#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_0208c9e4();                                /* extern */
M2C_UNK func_ov002_0217a1e0();                /* extern */
s32 func_ov002_0217a324();               /* extern */
s32 func_ov002_0217aca8();               /* extern */
s32 func_ov002_021872f4();            /* extern */
M2C_UNK func_ov002_0218b944(); /* extern */
M2C_UNK func_ov002_0218bbe0();       /* extern */
extern M2C_UNK data_02107b24;
extern s32 data_ov002_0219edcc;
extern M2C_UNK data_ov002_021a1e40;
extern M2C_UNK data_ov002_021a1e58;
extern M2C_UNK data_ov002_021a1e70;
extern M2C_UNK data_ov002_021a1e88;
extern M2C_UNK data_ov002_021a1ea8;

void *func_ov002_02179f84(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    func_ov002_0218b944(arg0, arg1, arg2, data_ov002_0219edcc);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a1ea8;
    var_r0                         = func_0203c868(0x18, &data_ov002_021a1e40);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021872f4(var_r0, &data_ov002_021a1e58);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
    func_ov002_0217a1e0(arg0);
    func_ov002_0218bbe0(arg0, 5);
    var_r0_2 = func_0203c868(0x10, &data_ov002_021a1e70);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_0217aca8(var_r0_2, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_2;
    var_r0_3                     = func_0203c868(0x20, &data_ov002_021a1e88);
    if (var_r0_3 != 0) {
        var_r0_3 = func_ov002_0217a324(var_r0_3, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_3;
    var_r0_4                     = func_020454ac(0x44, M2C_FIELD(&data_02107b24, s32 *, 0x60));
    if (var_r0_4 != 0) {
        var_r0_4 = func_0208c9e4();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0_4;
    return arg0;
}
