#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_0203e9c0(); /* extern */
M2C_UNK func_020454e8();                            /* extern */
s32 func_02068c98();       /* extern */
s32 func_0206907c();                                /* extern */
s32 func_0206a240();                                /* extern */
M2C_UNK func_0206a7bc();                /* extern */
s32 func_ov002_0217fa6c();               /* extern */
s32 func_ov002_021872f4();            /* extern */
extern M2C_UNK data_ov002_021a3ac0;
extern M2C_UNK data_ov002_021a3ad4;
extern M2C_UNK data_ov002_021a3ae8;
extern M2C_UNK data_ov002_021a3b00;
extern M2C_UNK data_ov002_021a3b14;
extern M2C_UNK data_ov002_021a3b3c;
extern M2C_UNK data_ov002_021a3b64;
extern M2C_UNK data_ov002_021a3b8c;
extern M2C_UNK data_ov002_021a3bb4;
extern M2C_UNK data_ov002_021a3be8;

void *func_ov002_021825e4(void *arg0, s32 arg1, s8 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3be8;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x11)    = arg2;
    M2C_FIELD(arg0, s8 *, 0x12)    = 1;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    var_r0                         = func_0203c868(0x14, &data_ov002_021a3ac0);
    if (var_r0 != 0) {
        var_r0 = func_0206907c();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0;
    var_r0_2                     = func_0203c868(0x18, &data_ov002_021a3ad4);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_021872f4(var_r0_2, &data_ov002_021a3ae8);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r0_2;
    var_r0_3                     = func_0203c868(0x1C, &data_ov002_021a3b00);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0206a240();
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0_3;
    func_0206a7bc(var_r0_3, 0x15);
    M2C_FIELD(arg0, s32 *, 0x3C) =
        func_0203e9c0(&data_ov002_021a3b14, &data_ov002_021a3b3c, &data_ov002_021a3b64, &data_ov002_021a3b8c, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = func_02068c98(0, 0, 0);
    var_r0_4                     = func_0203c868(0x18, &data_ov002_021a3bb4);
    if (var_r0_4 != 0) {
        var_r0_4 = func_ov002_0217fa6c(var_r0_4, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_4;
    return arg0;
}
