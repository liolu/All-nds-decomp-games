/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200ef48();                          /* extern */
s32 func_02030910();                   /* extern */
M2C_UNK func_02030de0(); /* extern */
M2C_UNK func_02031598();                    /* extern */
M2C_UNK func_0203159c();                    /* extern */
M2C_UNK func_02031780();               /* extern */
s32 func_020396c4();                             /* extern */
extern M2C_UNK data_0205d9b0;

void func_020106bc(void *arg0) {
    s32 var_r5;

    var_r5 = func_020396c4(0x7C);
    if (var_r5 != 0) {
        var_r5 = func_02030910(var_r5, func_0200ef48(M2C_FIELD(arg0, void **, 0x10)), 1);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r5;
    func_02031598(var_r5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x28));
    func_02030de0(M2C_FIELD(arg0, s32 *, 0x20), &data_0205d9b0, 0x100, 0xC0, 0x10, 0, 0);
    func_02031780(M2C_FIELD(arg0, s32 *, 0x20), 0, 0);
    func_0203159c(M2C_FIELD(arg0, s32 *, 0x20), 0);
}
