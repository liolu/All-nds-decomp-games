/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_02008ec4();   /* extern */
s32 func_0200bd04();             /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020545e8();                      /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_020623ac();                /* extern */
M2C_UNK func_020a7e08();                   /* extern */
M2C_UNK func_ov190_02234e70();                      /* extern */
extern M2C_UNK data_021721b8;
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov190_02236834;
extern M2C_UNK data_ov190_02236850;
extern M2C_UNK data_ov190_02236868;

void func_ov190_02234d7c(void *arg0) {
    s32 var_r0;

    func_ov190_02234e70();
    M2C_FIELD(&data_021721b8, s32 *, 0x58) = (s32) ((M2C_FIELD(&data_021721b8, s32 *, 0x58) & 0xFFFFE0FF) | 0x1000);
    M2C_FIELD(&data_021721b8, s32 *, 0)    = (s32) ((0xFFFFE0FF & M2C_FIELD(&data_021721b8, s32 *, 0)) | 0x1000);
    M2C_FIELD(&data_027e028c, s8 *, 0x1C)  = 0;
    func_02008ec4(&data_02178a30, 1, &data_ov190_02236834);
    func_02008ec4(&data_02178a30, 0, &data_ov190_02236834);
    func_020076fc(&data_027e0118, 1, &data_ov190_02236850);
    func_020076fc(&data_027e0118, 0, &data_ov190_02236850);
    func_020623ac(&data_021e1a48, 0);
    func_020545e8(arg0);
    func_0201f020(&data_027e028c, 1, 1);
    func_02054670(arg0, 0);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    var_r0 = func_0200490c(8);
    if (var_r0 != 0) {
        var_r0 = func_0200bd04(var_r0, &data_ov190_02236868, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = var_r0;
    func_020a7e08(&data_021ec7a8);
}
