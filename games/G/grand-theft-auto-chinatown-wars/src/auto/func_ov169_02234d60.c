/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200490c();                           /* extern */
M2C_UNK func_020076fc();   /* extern */
s32 func_02007778(); /* extern */
M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
void *func_0200bd04();        /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0200c48c();                    /* extern */
s32 func_0203798c();                             /* extern */
M2C_UNK func_020545e8();                            /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_02061cfc();                /* extern */
M2C_UNK func_0208d708();                    /* extern */
M2C_UNK func_020a83f8(); /* extern */
void *func_020aba0c();                              /* extern */
M2C_UNK func_ov169_022350ac();                /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern s32 data_027e06f8;
extern M2C_UNK data_ov169_02235608;
extern M2C_UNK data_ov169_0223562c;
extern M2C_UNK data_ov169_02235648;
extern M2C_UNK data_ov169_02235664;
extern M2C_UNK data_ov169_02235680;
extern M2C_UNK data_ov169_0223569c;
extern M2C_UNK data_ov169_022356b8;

void func_ov169_02234d60(void *arg0) {
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r0_2;
    s32 var_r4;
    void *temp_r0;
    void *var_r0;

    func_020545e8();
    func_02054670(arg0, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_02061cfc(&data_021e1a48, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    func_020076fc(&data_027e0118, 1, &data_ov169_02235608);
    func_02008ec4(&data_02178a30, 1, &data_ov169_0223562c);
    M2C_FIELD(arg0, s32 *, 0xA4) =
        func_02008758(&data_02178a30, 1, 1, &data_ov169_02235648, &data_ov169_02235664, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0xA8) =
        func_02008758(&data_02178a30, 1, 2, &data_ov169_02235680, &data_ov169_0223569c, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    var_r0 = func_0200490c(8);
    if (var_r0 != NULL) {
        var_r0 = func_0200bd04(var_r0, &data_ov169_022356b8, 0);
    }
    M2C_FIELD(arg0, void **, 0x90) = var_r0;
    var_r4                         = 1;
    M2C_FIELD(arg0, s32 *, 0x10C)  = 1;
    temp_r6                        = data_027e06f8;
    if (func_0203798c(temp_r6) != 0) {
        func_0208d708(temp_r6, M2C_FIELD(arg0, s32 *, 0x9C));
        temp_r0                         = func_020aba0c();
        M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x10C)   = (s32) M2C_FIELD(temp_r0, s32 *, 0x2C);
        var_r4                          = M2C_FIELD(temp_r0, s32 *, 0x30);
    }
    if (var_r4 != 0) {
        func_020a83f8(&data_021ec7a8, 0x168, 0, 0x3B9AC9FF, 1, 1, 0);
    }
    func_ov169_022350ac(arg0);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x3C;
    if (temp_r1 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0x5A, 0x146, 1, 1, 0, 0);
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x110) = var_r0_2;
    func_0200c48c(M2C_FIELD(arg0, s32 *, 0x110), 1);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x110), 0);
}
