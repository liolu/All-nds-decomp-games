/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_02012f28();             /* extern */
M2C_UNK func_02013960();             /* extern */
M2C_UNK func_020139c8();                      /* extern */
s32 func_0201a6a0(); /* extern */
s32 func_0201f264();                    /* extern */
M2C_UNK func_0201f8fc();             /* extern */
M2C_UNK func_0201f9e0(); /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_02045504();   /* extern */
extern M2C_UNK data_0207809c;

void func_020126a0(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;

    func_02045504(2, 0, 1);
    func_02013960(arg0, 0);
    func_020139c8(arg0);
    func_02012f28(arg0, 0);
    func_020122ac(arg0, 0xD);
    var_r0 = func_0203a32c(0x64);
    if (var_r0 != 0) {
        var_r0 = func_0201f264(var_r0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x20) == 0) {
        temp_r0 = func_0203a32c(0x54);
        var_r2  = temp_r0;
        if (var_r2 != 0) {
            var_r2 = func_0201a6a0(temp_r0, &data_0207809c, 0, 0);
        }
        func_0201f9e0(arg0 + 0x14, 4, var_r2, 1, 0);
    }
    func_0201f8fc(arg0 + 0x14, 4);
    func_020454dc(2, 1, 1);
}
