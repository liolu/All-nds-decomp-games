/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200b690();           /* extern */
M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_02012f28();             /* extern */
M2C_UNK func_02013960();             /* extern */
M2C_UNK func_020139c8();                      /* extern */
s32 func_0201a6a0(); /* extern */
M2C_UNK func_0201f8fc();             /* extern */
M2C_UNK func_0201f9e0(); /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_02045504();   /* extern */
extern M2C_UNK data_02077ffc;

void func_020124d8(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;

    func_02045504(2, 0, 1);
    func_02013960(arg0, 0);
    func_020139c8(arg0);
    func_02012f28(arg0, 0);
    func_020122ac(arg0, 0xC);
    var_r0 = func_0203a32c(0x58);
    if (var_r0 != 0) {
        var_r0 = func_0200b690(var_r0, arg1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x20) == 0) {
        temp_r0 = func_0203a32c(0x54);
        var_r2  = temp_r0;
        if (var_r2 != 0) {
            var_r2 = func_0201a6a0(temp_r0, &data_02077ffc, 0, 0);
        }
        func_0201f9e0(arg0 + 0x14, 4, var_r2, 1, 0);
    }
    func_0201f8fc(arg0 + 0x14, 4);
    func_020454dc(2, 1, 1);
}
