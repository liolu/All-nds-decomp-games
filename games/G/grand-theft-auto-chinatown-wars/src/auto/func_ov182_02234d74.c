/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
void *func_02007778(); /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_02052f64();              /* extern */
M2C_UNK func_020545e8();                      /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_020623ac();                /* extern */
M2C_UNK func_020b72e4();                   /* extern */
s32 func_020b75c8();                       /* extern */
s32 func_ov182_02235074();          /* extern */
s32 func_ov182_022352e4();                          /* extern */
M2C_UNK func_ov182_02235300();                /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov182_022355c8;
extern M2C_UNK data_ov182_022355e4;
extern M2C_UNK data_ov182_022355fc;
extern M2C_UNK data_ov182_02235618;

void func_ov182_02234d74(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;

    func_02008ec4(&data_02178a30, 1, &data_ov182_022355c8);
    func_020076fc(&data_027e0118, 1, &data_ov182_022355e4);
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
    func_02052f64(&data_021e1a3c, 1);
    M2C_FIELD(arg0, s32 *, 0x90) = func_ov182_022352e4();
    func_ov182_02235300(arg0);
    func_02008758(&data_02178a30, 1, 2, &data_ov182_022355fc, &data_ov182_02235618, 0x20, 0x20, 2);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    temp_r0 = func_ov182_02235074(arg0, 1, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0xD3, 0x157, 3, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xAC) = var_r0;
    temp_r2                        = M2C_FIELD(arg0, void **, 0xAC);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (8 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    temp_r0_2                      = func_ov182_02235074(arg0, 2, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0_2 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r0_2, 0, 0, 0, 0xD3, 0x157, 3, 0x10, 0, 0);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xB0)   = var_r0_2;
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0xB0);
    M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
    func_0200c420(M2C_FIELD(arg0, void **, 0xB0), 0);
    temp_r0_3 = func_ov182_02235074(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r0_3 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r0_3, 0, 0, 0, 0, 0x100, 3, 0x10, 0, 0);
    } else {
        var_r0_3 = NULL;
    }
    M2C_FIELD(arg0, void **, 0xB4)   = var_r0_3;
    temp_r2_3                        = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(temp_r2_3, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(temp_r2_3, u8 *, 0x12) & 3));
    M2C_FIELD(arg0, s32 *, 0xBC)     = 0x1E;
}
