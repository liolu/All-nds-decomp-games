/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001848();                             /* extern */
s32 func_0205f824();                                /* extern */
M2C_UNK func_0205fb00();               /* extern */
M2C_UNK func_020622e4();               /* extern */
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1a9c;

void func_0205f5d8(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, s8 *, 4) = 1;
    M2C_FIELD(arg0, s8 *, 5) = 1;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        var_r0 = func_02001848(0x28);
        if (var_r0 != 0) {
            var_r0 = func_0205f824();
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        func_0205fb00(var_r0, 0xDC, 0);
    }
    func_020622e4(&data_021e1a48, M2C_FIELD(&data_021e1a9c, u8 *, 0x19));
}
