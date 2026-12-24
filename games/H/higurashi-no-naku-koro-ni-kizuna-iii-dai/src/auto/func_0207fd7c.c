#include "m2c.h"

M2C_UNK func_02006024();                            /* extern */
s32 func_0200968c();              /* extern */
s32 func_020096d4();                       /* extern */
M2C_UNK func_02009838(); /* extern */
extern M2C_UNK data_02242930;

s32 func_0207fd7c(M2C_UNK arg0) {
    s32 var_r0;

    if (M2C_FIELD(&data_02242930, s32 *, 0xC) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 1) && (func_020096d4(&data_02242930) == 0)) {
        func_02006024();
        return 0;
    }
    if (func_0200968c(&data_02242930, arg0) == 0) {
        func_02006024();
        return 0;
    }
    func_02009838(&data_02242930, 0, 0);
    return 1;
}
