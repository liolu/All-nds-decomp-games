/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_020086e4(); /* extern */
M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
s32 func_0200bd04();             /* extern */
s32 func_0203798c();                             /* extern */
M2C_UNK func_020545e8();                            /* extern */
M2C_UNK func_0208d708();                    /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
void *func_020aba0c();                              /* extern */
M2C_UNK func_ov178_02234e7c();                /* extern */
extern M2C_UNK data_021721ac;
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern s32 data_027e06f8;
extern M2C_UNK data_ov178_02235d08;
extern M2C_UNK data_ov178_02235d18;
extern M2C_UNK data_ov178_02235d38;
extern M2C_UNK data_ov178_02235d58;
extern M2C_UNK data_ov178_02235d6c;

void func_ov178_02234d7c(void *arg0) {
    s32 temp_r5;
    s32 var_r0;

    func_020545e8();
    M2C_FIELD(&data_021721ac, s8 *, 7) = 0;
    var_r0                             = func_0200490c(8);
    if (var_r0 != 0) {
        var_r0 = func_0200bd04(var_r0, &data_ov178_02235d08, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = var_r0;
    func_02008ec4(&data_02178a30, 1, &data_ov178_02235d18);
    func_020076fc(&data_027e0118, 1, &data_ov178_02235d38);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_ov178_02234e7c(arg0);
    func_02008758(&data_02178a30, 1, 1, &data_ov178_02235d58, &data_ov178_02235d6c, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    func_020a8444(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x14D, 0, 0, 1, 1, 0, 1);
    temp_r5 = data_027e06f8;
    if (func_0203798c(temp_r5) != 0) {
        func_0208d708(temp_r5, M2C_FIELD(arg0, s32 *, 0x9C));
        M2C_FIELD(func_020aba0c(), s32 *, 0x44) = 2;
    }
}
