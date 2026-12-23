/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042d0c();                            /* extern */
extern M2C_UNK data_0214668c;

void func_02048d58(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_0214668c, s32 *, 0x18) = var_r0;
    func_02042d0c();
}
