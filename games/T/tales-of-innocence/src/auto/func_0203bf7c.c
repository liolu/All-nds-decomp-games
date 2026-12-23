/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020106c0(); /* extern */
extern M2C_UNK data_02093590;
extern M2C_UNK func_02011d8c;
extern M2C_UNK func_02011d90;

void *func_0203bf7c(void *arg0) {
    s32 var_r1;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093590;
    func_020106c0(arg0 + 4, 0x80, 0x18, &func_02011d8c, &func_02011d90);
    var_r1                        = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    var_r2                        = arg0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, s32 *, 4) = 0x20;
        var_r2 += 0x18;
    } while (var_r1 < 0x80);
    return arg0;
}
