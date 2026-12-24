/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ae0();                             /* extern */
void *func_0200490c();                           /* extern */
M2C_UNK func_02005280();                   /* extern */
M2C_UNK func_020076fc();   /* extern */
void *func_02007778(); /* extern */
M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008ec4();   /* extern */
void *func_0200bd04();        /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c4d0();                 /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020545e8();                      /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_020623ac();                /* extern */
M2C_UNK func_020a83f8(); /* extern */
M2C_UNK func_020b72e4();                   /* extern */
s32 func_020b75c8();                       /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov183_022359a8;
extern M2C_UNK data_ov183_022359b0;
extern M2C_UNK data_ov183_022359cc;
extern M2C_UNK data_ov183_022359e4;
extern M2C_UNK data_ov183_022359fc;
extern M2C_UNK data_ov183_02235a18;
extern M2C_UNK data_ov183_02235a34;
extern M2C_UNK data_ov183_02235a4c;

void func_ov183_02234d5c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r6;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r2;
    void *temp_r2_2;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;
    void *var_r0_5;
    void *var_r4;

    func_020623ac(&data_021e1a48, 0);
    func_020545e8(arg0);
    func_02005280(&data_ov183_022359a8);
    func_0201f020(&data_027e028c, 0, 1);
    func_02054670(arg0, 0);
    if (func_020b75c8(&data_021ec8b0) != 0) {
        func_020b72e4(&data_021ec8b0);
    }
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_020a83f8(&data_021ec7a8, 0x16A, 0, 0, 1, 1, 0);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    func_02008ec4(&data_02178a30, 1, &data_ov183_022359b0);
    M2C_FIELD(arg0, s32 *, 0xA4) =
        func_02008758(&data_02178a30, 1, 2, &data_ov183_022359cc, &data_ov183_022359e4, 0x40, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    M2C_FIELD(arg0, s32 *, 0xA8) =
        func_02008758(&data_02178a30, 1, 3, &data_ov183_022359fc, &data_ov183_02235a18, 0x40, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 3, 1, 1);
    func_020076fc(&data_027e0118, 1, &data_ov183_02235a34);
    var_r0 = func_0200490c(8);
    if (var_r0 != NULL) {
        var_r0 = func_0200bd04(var_r0, &data_ov183_02235a4c, 0);
    }
    M2C_FIELD(arg0, void **, 0x90) = var_r0;
    temp_r1                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x50;
    if (temp_r1 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0x98, 0x16D, 1, 0x10, 0, 0);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xAC) = var_r0_2;
    temp_r2                        = M2C_FIELD(arg0, void **, 0xAC);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    func_0200c4d0(M2C_FIELD(arg0, void **, 0xAC), 2);
    temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x3C;
    if (temp_r1_2 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0xA1, 0x11B, 1, 0x10, 0, 0);
    } else {
        var_r0_3 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xB0)   = var_r0_3;
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0xB0);
    M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
    func_0200c4d0(M2C_FIELD(arg0, void **, 0xB0), 2);
    var_r6 = 0;
    var_r4 = arg0;
    do {
        if (func_01ff8ae0(2) == 0) {
            temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x28;
            if (temp_r1_3 != 0) {
                var_r0_4 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0x56, 0x16D, 1, 0x10, 0, 0);
            } else {
                var_r0_4 = NULL;
            }
            M2C_FIELD(var_r4, void **, 0xB4) = var_r0_4;
            temp_r0                          = M2C_FIELD(var_r4, void **, 0xB4);
            M2C_FIELD(temp_r0, u8 *, 0x12)   = (u8) (8 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
        } else {
            temp_r1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x14;
            if (temp_r1_4 != 0) {
                var_r0_5 = func_02007778(&data_027e0118, temp_r1_4, 0, 0, 0, 0x56, 0x16D, 1, 0x10, 0, 0);
            } else {
                var_r0_5 = NULL;
            }
            M2C_FIELD(var_r4, void **, 0xB4) = var_r0_5;
            temp_r0_2                        = M2C_FIELD(var_r4, void **, 0xB4);
            M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3));
        }
        func_0200c4d0(M2C_FIELD(var_r4, void **, 0xB4), 2);
        func_0200c420(M2C_FIELD(var_r4, void **, 0xB4), 0);
        var_r6 += 1;
        var_r4 += 4;
    } while (var_r6 < 3);
}
