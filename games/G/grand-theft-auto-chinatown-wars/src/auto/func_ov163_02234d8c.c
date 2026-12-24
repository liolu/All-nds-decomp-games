/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
void *func_02007778(); /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020545e8();                      /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_020623ac();                /* extern */
M2C_UNK func_020b72e4();                   /* extern */
s32 func_020b75c8();                       /* extern */
s32 func_ov163_022351b0();          /* extern */
s32 func_ov163_022355f0();                          /* extern */
M2C_UNK func_ov163_0223560c();                /* extern */
M2C_UNK func_ov163_02235be0();                /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov163_02235ee8;
extern M2C_UNK data_ov163_02235f04;
extern M2C_UNK data_ov163_02235f20;
extern M2C_UNK data_ov163_02235f3c;

void func_ov163_02234d8c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;
    void *var_r0_5;

    func_02008ec4(&data_02178a30, 1, &data_ov163_02235ee8);
    func_020076fc(&data_027e0118, 1, &data_ov163_02235f04);
    func_020623ac(&data_021e1a48, 0);
    func_020545e8(arg0);
    func_0201f020(&data_027e028c, 0, 1);
    func_02054670(arg0, 0);
    if (func_020b75c8(&data_021ec8b0) != 0) {
        func_020b72e4(&data_021ec8b0);
    }
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    M2C_FIELD(arg0, s32 *, 0x90) = func_ov163_022355f0();
    func_02008758(&data_02178a30, 1, 2, &data_ov163_02235f20, &data_ov163_02235f3c, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    func_ov163_0223560c(arg0);
    temp_r0 = func_ov163_022351b0(arg0, 0xF, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0x2B, 0x11A, 3, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xD4) = var_r0;
    temp_r2                        = M2C_FIELD(arg0, void **, 0xD4);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    temp_r0_2                      = func_ov163_022351b0(arg0, 0xF, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0_2 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r0_2, 0, 0, 0, 0x34, 0x11A, 3, 0x10, 0, 0);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xD8)   = var_r0_2;
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0xD8);
    M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
    temp_r0_3                        = func_ov163_022351b0(arg0, 0x11, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0_3 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r0_3, 0, 0, 0, 0x3C, 0x11A, 3, 0x10, 0, 0);
    } else {
        var_r0_3 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xDC)   = var_r0_3;
    temp_r2_3                        = M2C_FIELD(arg0, void **, 0xDC);
    M2C_FIELD(temp_r2_3, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2_3, u8 *, 0x12) & 3));
    temp_r0_4                        = func_ov163_022351b0(arg0, 0xF, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0_4 != 0) {
        var_r0_4 = func_02007778(&data_027e0118, temp_r0_4, 0, 0, 0, 0x40, 0x11A, 3, 0x10, 0, 0);
    } else {
        var_r0_4 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xE0)   = var_r0_4;
    temp_r2_4                        = M2C_FIELD(arg0, void **, 0xE0);
    M2C_FIELD(temp_r2_4, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2_4, u8 *, 0x12) & 3));
    temp_r0_5                        = func_ov163_022351b0(arg0, 0xF, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0_5 != 0) {
        var_r0_5 = func_02007778(&data_027e0118, temp_r0_5, 0, 0, 0, 0x49, 0x11A, 3, 0x10, 0, 0);
    } else {
        var_r0_5 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xE4)   = var_r0_5;
    temp_r2_5                        = M2C_FIELD(arg0, void **, 0xE4);
    M2C_FIELD(temp_r2_5, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2_5, u8 *, 0x12) & 3));
    func_ov163_02235be0(arg0);
}
