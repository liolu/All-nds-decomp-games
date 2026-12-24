/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_0201f020();         /* extern */
s32 func_0203798c();                          /* extern */
M2C_UNK func_020545e8();                      /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_020623ac();                /* extern */
M2C_UNK func_0208d708();                 /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a83f8(); /* extern */
void *func_020aba0c();                              /* extern */
M2C_UNK func_020b72e4();                   /* extern */
s32 func_020b75c8();                       /* extern */
s32 func_ov162_02235b0c();                          /* extern */
M2C_UNK func_ov162_02235b9c();                /* extern */
M2C_UNK func_ov162_02235f78();                /* extern */
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;
extern s32 data_027e06f4;
extern void *data_027e06f8;
extern M2C_UNK data_ov162_022364e0;
extern M2C_UNK data_ov162_02236500;
extern M2C_UNK data_ov162_02236524;
extern M2C_UNK data_ov162_0223653c;
extern M2C_UNK data_ov162_02236558;
extern M2C_UNK data_ov162_02236570;
extern M2C_UNK data_ov162_0223658c;
extern M2C_UNK data_ov162_022365a4;

void func_ov162_022352d8(void *arg0) {
    s32 var_r1_2;
    s8 var_r2;
    u8 var_r1;
    void *temp_r0;
    void *temp_r5;

    func_02008ec4(&data_02178a30, 1, &data_ov162_022364e0);
    func_020076fc(&data_027e0118, 1, &data_ov162_02236500);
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
    M2C_FIELD(arg0, s32 *, 0x90) = func_ov162_02235b0c();
    temp_r5                      = data_027e06f8;
    if (func_0203798c(temp_r5) != 0) {
        func_0208d708(temp_r5, M2C_FIELD(arg0, s32 *, 0x9C));
        temp_r0                      = func_020aba0c();
        M2C_FIELD(arg0, u16 *, 0xD4) = (u16) M2C_FIELD(temp_r0, s32 *, 0x2C);
        M2C_FIELD(arg0, s16 *, 0xD6) = (s16) M2C_FIELD(temp_r0, s32 *, 0x30);
        if (M2C_FIELD(temp_r0, s32 *, 0x34) != 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        M2C_FIELD(arg0, s8 *, 0xD8) = var_r2;
        if (M2C_FIELD(temp_r0, s32 *, 0x38) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0xD9) = var_r1;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD9) != 0) {
        func_02008758(&data_02178a30, 1, 1, &data_ov162_02236524, &data_ov162_0223653c, 0x20, 0x20, 0);
    } else {
        func_02008758(&data_02178a30, 1, 1, &data_ov162_02236558, &data_ov162_02236570, 0x20, 0x20, 0);
    }
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    func_02008758(&data_02178a30, 1, 2, &data_ov162_0223658c, &data_ov162_022365a4, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
    M2C_FIELD(arg0, s8 *, 0xE8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0x64;
    M2C_FIELD(arg0, s16 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 4;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    func_ov162_02235f78(arg0);
    func_ov162_02235b9c(arg0);
    var_r1_2 = 0x161;
    if (M2C_FIELD(arg0, u16 *, 0xD4) == 0x162) {
        var_r1_2 = 0x17C;
    }
    if (M2C_FIELD((&data_027e06f8)[data_027e06f4], u8 *, 0xDF1) == 0) {
        func_020a83f8(&data_021ec7a8, var_r1_2, 0, 0, 0, 1, 0);
        return;
    }
    func_020a8364(&data_021ec7a8, var_r1_2, 0, 0, 0, 1, 0, 1);
}
