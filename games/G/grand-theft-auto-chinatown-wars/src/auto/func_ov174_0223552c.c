/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001848();                             /* extern */
void *func_0200490c();                           /* extern */
M2C_UNK func_020076fc();   /* extern */
void *func_02007778(); /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
void *func_0200bd04();        /* extern */
M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020545e8();                            /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_02061cfc();                /* extern */
s32 func_ov174_02234e3c();             /* extern */
M2C_UNK func_ov174_02234eac();      /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov174_02235a88;
extern M2C_UNK data_ov174_02235aa4;
extern M2C_UNK data_ov174_02235abc;
extern M2C_UNK data_ov174_02235ad4;
extern M2C_UNK data_ov174_02235aec;

void func_ov174_0223552c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 var_r0_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *var_r0;
    void *var_r0_3;
    void *var_r0_4;
    void *var_r0_5;
    void *var_r0_6;
    void *var_r0_7;

    func_020545e8();
    func_02054670(arg0, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_02061cfc(&data_021e1a48, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    func_0201f020(&data_027e028c, 0, 1);
    func_020076fc(&data_027e0118, 1, &data_ov174_02235a88);
    func_02008ec4(&data_02178a30, 1, &data_ov174_02235aa4);
    func_02008758(&data_02178a30, 1, 1, &data_ov174_02235abc, &data_ov174_02235ad4, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    var_r0 = func_0200490c(8);
    if (var_r0 != NULL) {
        var_r0 = func_0200bd04(var_r0, &data_ov174_02235aec, 0);
    }
    M2C_FIELD(arg0, void **, 0x90) = var_r0;
    var_r0_2                       = func_02001848(0x1D8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov174_02234e3c(var_r0_2, 0x82, 0x63);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0_2;
    temp_r1                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x28;
    if (temp_r1 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_3 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xA8) = var_r0_3;
    func_0200c408(M2C_FIELD(arg0, void **, 0xA8), 0x60, 0x140);
    temp_r2                        = M2C_FIELD(arg0, void **, 0xA8);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    temp_r1_2                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x14;
    if (temp_r1_2 != 0) {
        var_r0_4 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_4 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xAC) = var_r0_4;
    func_0200c408(M2C_FIELD(arg0, void **, 0xAC), 0x60, 0x180);
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0xAC);
    M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
    func_ov174_02234eac(M2C_FIELD(arg0, s32 *, 0xA4), M2C_FIELD(arg0, void **, 0x90), 0);
    temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x3C;
    if (temp_r1_3 != 0) {
        var_r0_5 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_5 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xB0) = var_r0_5;
    func_0200c408(M2C_FIELD(arg0, void **, 0xB0), -8, 0x100);
    temp_r2_3                        = M2C_FIELD(arg0, void **, 0xB0);
    M2C_FIELD(temp_r2_3, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_3, u8 *, 0x12) & 3));
    temp_r1_4                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x50;
    if (temp_r1_4 != 0) {
        var_r0_6 = func_02007778(&data_027e0118, temp_r1_4, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_6 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xB4) = var_r0_6;
    func_0200c408(M2C_FIELD(arg0, void **, 0xB4), 0x78, 0x100);
    temp_r2_4                        = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(temp_r2_4, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_4, u8 *, 0x12) & 3));
    temp_r1_5                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4);
    if (temp_r1_5 != 0) {
        var_r0_7 = func_02007778(&data_027e0118, temp_r1_5, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_7 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xB8) = var_r0_7;
    func_0200c408(M2C_FIELD(arg0, void **, 0xB8), 0x80, 0x140);
    temp_r2_5                        = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(temp_r2_5, u8 *, 0x12) = (u8) (8 | (M2C_FIELD(temp_r2_5, u8 *, 0x12) & 3));
}
