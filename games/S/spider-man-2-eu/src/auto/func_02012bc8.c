/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_02013960();             /* extern */
M2C_UNK func_020139c8();                      /* extern */
s32 func_0201a6a0(); /* extern */
M2C_UNK func_0201f8fc();             /* extern */
M2C_UNK func_0201f9e0(); /* extern */
s32 func_02035234();         /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_02078074;
extern M2C_UNK data_02078934;

void func_02012bc8(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;

    func_02013960(arg0, 0);
    func_020139c8(arg0);
    func_020122ac(arg0, 6);
    var_r0 = func_0203a32c(0xB4);
    if (var_r0 != 0) {
        var_r0 = func_02035234(var_r0, &data_02078934, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x20) == 0) {
        temp_r0 = func_0203a32c(0x54);
        var_r2  = temp_r0;
        if (var_r2 != 0) {
            var_r2 = func_0201a6a0(temp_r0, &data_02078074, 0, 0);
        }
        func_0201f9e0(arg0 + 0x14, 4, var_r2, 1, 0);
    }
    func_0201f8fc(arg0 + 0x14, 4);
}
