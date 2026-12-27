#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_0207037c();                                /* extern */
s32 func_ov002_02179034();         /* extern */
s32 func_ov002_021872f4();            /* extern */
s32 func_ov002_02187f94();               /* extern */
s32 func_ov002_02188854();             /* extern */
s32 func_ov002_02188fb8();                    /* extern */
M2C_UNK func_ov002_02189188();          /* extern */
s32 func_ov002_0218bbc0();                       /* extern */
s32 func_ov002_0218bbc8();                       /* extern */
s32 func_ov002_0218bbd0();                       /* extern */
extern M2C_UNK data_02107b24;
extern M2C_UNK data_ov002_021a51a8;
extern M2C_UNK data_ov002_021a51c4;
extern M2C_UNK data_ov002_021a51dc;
extern M2C_UNK data_ov002_021a51f8;
extern M2C_UNK data_ov002_021a5238;

void *func_ov002_02189834(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5238;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    var_r0                         = func_0203c868(0x18, &data_ov002_021a51a8);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021872f4(var_r0, &data_ov002_021a51c4);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
    var_r4                       = func_0203c868(0xC, &data_ov002_021a51dc);
    if (var_r4 != 0) {
        var_r4 = func_ov002_02179034(var_r4, 4, func_ov002_0218bbc0(M2C_FIELD(arg0, s32 *, 8)));
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r4;
    M2C_FIELD(arg0, s32 *, 0xC)  = func_ov002_02188fb8(arg0);
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    func_ov002_02189188(M2C_FIELD(arg0, s32 *, 0xC), 1);
    temp_r5                      = func_ov002_0218bbc0(M2C_FIELD(arg0, s32 *, 8));
    temp_r4                      = func_ov002_0218bbc8(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x14) = func_ov002_02188854(temp_r5, temp_r4, func_ov002_0218bbd0(M2C_FIELD(arg0, s32 *, 8)));
    var_r0_2                     = func_020454ac(0x158, M2C_FIELD(&data_02107b24, s32 *, 0x3C));
    if (var_r0_2 != 0) {
        var_r0_2 = func_0207037c();
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_2;
    var_r0_3                     = func_0203c868(0x2C, &data_ov002_021a51f8);
    if (var_r0_3 != 0) {
        var_r0_3 = func_ov002_02187f94(var_r0_3, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_3;
    return arg0;
}
