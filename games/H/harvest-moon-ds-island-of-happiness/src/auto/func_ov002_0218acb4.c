#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_ov002_02189834();               /* extern */
s32 func_ov002_0218ae1c();               /* extern */
M2C_UNK func_ov002_0218b944(); /* extern */
M2C_UNK func_ov002_0218bbe0();       /* extern */
extern s32 data_ov002_0219eee0;
extern M2C_UNK data_ov002_021a5938;
extern M2C_UNK data_ov002_021a5950;
extern M2C_UNK data_ov002_021a5970;

void *func_ov002_0218acb4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;

    func_ov002_0218b944(arg0, arg1, arg2, data_ov002_0219eee0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5970;
    var_r0                         = func_0203c868(0x10, &data_ov002_021a5938);
    if (var_r0 != 0) {
        var_r0 = func_ov002_0218ae1c(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
    var_r0_2                     = func_0203c868(0x24, &data_ov002_021a5950);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_02189834(var_r0_2, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_2;
    func_ov002_0218bbe0(arg0, 8);
    return arg0;
}
