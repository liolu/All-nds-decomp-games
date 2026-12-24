/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020013c4();               /* extern */
s32 func_02001848();                             /* extern */
void *func_0200490c();                           /* extern */
M2C_UNK func_020076fc();   /* extern */
void *func_02007778(); /* extern */
M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
M2C_UNK func_02008e40(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
void *func_0200bd04();        /* extern */
M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c4d0();                 /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020545e8();                            /* extern */
M2C_UNK func_02054670();                 /* extern */
void **func_02055888(); /* extern */
M2C_UNK func_02055e14();        /* extern */
void *func_02056074();                       /* extern */
M2C_UNK func_02061cfc();                /* extern */
M2C_UNK func_020a83f8(); /* extern */
s32 func_ov175_02234e3c();             /* extern */
M2C_UNK func_ov175_02234eac();      /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov175_02235fc8;
extern M2C_UNK data_ov175_02235fe4;
extern M2C_UNK data_ov175_02235ffc;
extern M2C_UNK data_ov175_02236018;
extern M2C_UNK data_ov175_02236034;
extern M2C_UNK data_ov175_02236048;
extern M2C_UNK data_ov175_0223605c;
extern M2C_UNK data_ov175_02236070;
extern M2C_UNK data_ov175_02236084;

void func_ov175_02235544(void *arg0) {
    s32 sp1C[4];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 var_r0_2;
    void **temp_r0_2;
    void **var_r0_3;
    void *temp_r0;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *temp_r2_6;
    void *temp_r2_7;
    void *temp_r3;
    void *var_r0;
    void *var_r0_10;
    void *var_r0_4;
    void *var_r0_5;
    void *var_r0_6;
    void *var_r0_7;
    void *var_r0_8;
    void *var_r0_9;
    void *var_r2;

    func_020545e8();
    func_02054670(arg0, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_02061cfc(&data_021e1a48, 0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    func_0201f020(&data_027e028c, 0, 1);
    func_020076fc(&data_027e0118, 1, &data_ov175_02235fc8);
    func_02008ec4(&data_02178a30, 1, &data_ov175_02235fe4);
    func_02008758(&data_02178a30, 1, 1, &data_ov175_02235ffc, &data_ov175_02236018, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0xE0) =
        func_02008758(&data_02178a30, 1, 2, &data_ov175_02236034, &data_ov175_02236048, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    M2C_FIELD(arg0, s32 *, 0xE4) =
        func_02008758(&data_02178a30, 1, 3, &data_ov175_0223605c, &data_ov175_02236070, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 3, 1, 1);
    func_02008e40(&data_02178a30, 1, 0, 3, 1, 2);
    var_r0 = func_0200490c(8);
    if (var_r0 != NULL) {
        var_r0 = func_0200bd04(var_r0, &data_ov175_02236084, 0);
    }
    M2C_FIELD(arg0, void **, 0x90) = var_r0;
    var_r0_2                       = func_02001848(0x1D8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov175_02234e3c(var_r0_2, 0x82, 0x63);
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = var_r0_2;
    var_r0_3                     = func_020013c4(&data_027e0154, 0xB8);
    if (var_r0_3 != NULL) {
        (*(s32 *) sp1C)             = 0;
        M2C_FIELD(sp1C, s32 *, 4)   = 0;
        M2C_FIELD(sp1C, s32 *, 8)   = 0;
        M2C_FIELD(sp1C, s32 *, 12)  = 0;
        M2C_FIELD(arg0, u8 *, 0xB9) = (u8) (M2C_FIELD(arg0, u8 *, 0xB9) + 1);
        var_r0_3                    = func_02055888(var_r0_3, M2C_FIELD(arg0, u8 *, 0xB9), arg0, sp1C, -1, 0x15C);
    }
    M2C_FIELD(arg0, void ***, 0xA8) = var_r0_3;
    temp_r1                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x64;
    if (temp_r1 != 0) {
        var_r0_4 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_4 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xC8) = var_r0_4;
    func_0200c408(M2C_FIELD(arg0, void **, 0xC8), 0x60, 0x140);
    temp_r2                        = M2C_FIELD(arg0, void **, 0xC8);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    temp_r1_2                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x50;
    if (temp_r1_2 != 0) {
        var_r0_5 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_5 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xCC) = var_r0_5;
    func_0200c408(M2C_FIELD(arg0, void **, 0xCC), 0x60, 0x180);
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
    temp_r1_3                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x1B8;
    if (temp_r1_3 != 0) {
        var_r0_6 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_6 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xD8) = var_r0_6;
    temp_r3                        = M2C_FIELD(arg0, void **, 0xD8);
    M2C_FIELD(temp_r3, u8 *, 0x12) = (u8) ((3 & M2C_FIELD(temp_r3, u8 *, 0x12)) | 0xC);
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    func_0200c408(M2C_FIELD(arg0, void **, 0xD8), (M2C_FIELD(arg0, s32 *, 0xBC) * 4) + 0x4A, 0x10B);
    func_0200c4d0(M2C_FIELD(arg0, void **, 0xD8), 3);
    func_ov175_02234eac(M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, void **, 0x90), 1);
    temp_r1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x78;
    if (temp_r1_4 != 0) {
        var_r0_7 = func_02007778(&data_027e0118, temp_r1_4, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_7 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xD0) = var_r0_7;
    func_0200c408(M2C_FIELD(arg0, void **, 0xD0), -8, 0x100);
    temp_r2_3                        = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_r2_3, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_3, u8 *, 0x12) & 3));
    temp_r1_5                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x8C;
    if (temp_r1_5 != 0) {
        var_r0_8 = func_02007778(&data_027e0118, temp_r1_5, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_8 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xD4) = var_r0_8;
    func_0200c408(M2C_FIELD(arg0, void **, 0xD4), 0x78, 0x100);
    temp_r2_4                        = M2C_FIELD(arg0, void **, 0xD4);
    M2C_FIELD(temp_r2_4, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_4, u8 *, 0x12) & 3));
    temp_r1_6                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x3C;
    if (temp_r1_6 != 0) {
        var_r0_9 = func_02007778(&data_027e0118, temp_r1_6, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_9 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xA4)   = var_r0_9;
    temp_r2_5                        = M2C_FIELD(arg0, void **, 0xA4);
    M2C_FIELD(temp_r2_5, u8 *, 0x12) = (u8) (0x14 | (M2C_FIELD(temp_r2_5, u8 *, 0x12) & 3));
    func_0200c420(M2C_FIELD(arg0, void **, 0xA4), 1);
    func_02055e14(M2C_FIELD(arg0, void ***, 0xA8), M2C_FIELD(arg0, void **, 0xA4), 1);
    temp_r0                        = func_02056074(M2C_FIELD(arg0, void ***, 0xA8));
    M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (0x14 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
    func_0200c4d0(func_02056074(M2C_FIELD(arg0, void ***, 0xA8)), 2);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xA8);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0xC)(temp_r0_2, 0x8C, 0x43);
    var_r2                                                 = NULL;
    M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA8), s8 *, 0xA9) = 0;
    temp_r1_7                                              = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x28;
    if (temp_r1_7 != 0) {
        var_r2 = func_02007778(&data_027e0118, temp_r1_7, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0xDC) = var_r2;
    func_0200c408(M2C_FIELD(arg0, void **, 0xDC), 0x8D, 0x141);
    temp_r2_6                        = M2C_FIELD(arg0, void **, 0xDC);
    M2C_FIELD(temp_r2_6, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2_6, u8 *, 0x12) & 3));
    func_0200c420(M2C_FIELD(arg0, void **, 0xDC), 0);
    func_0200c4d0(M2C_FIELD(arg0, void **, 0xDC), 2);
    temp_r1_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4);
    if (temp_r1_8 != 0) {
        var_r0_10 = func_02007778(&data_027e0118, temp_r1_8, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r0_10 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xAC) = var_r0_10;
    func_0200c408(M2C_FIELD(arg0, void **, 0xAC), 0x80, 0x140);
    temp_r2_7                        = M2C_FIELD(arg0, void **, 0xAC);
    M2C_FIELD(temp_r2_7, u8 *, 0x12) = (u8) (8 | (M2C_FIELD(temp_r2_7, u8 *, 0x12) & 3));
    func_020a83f8(&data_021ec7a8, 0x16D, 0, 0x3B9AC9FF, 1, 1, 0);
}
