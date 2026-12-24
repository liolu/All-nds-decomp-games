#include "m2c.h"

M2C_UNK func_02006024();                            /* extern */
s32 func_0200968c();              /* extern */
s32 func_020096d4();                       /* extern */
s32 func_02009828();   /* extern */
M2C_UNK func_02009838(); /* extern */
extern M2C_UNK data_02242930;
extern M2C_UNK data_022429b8;
extern M2C_UNK data_02242a40;
extern M2C_UNK data_02242a44;

s32 func_0207fdf8(M2C_UNK arg0) {
    s32 var_r0;

    if (M2C_FIELD(&data_02242930, s32 *, 0x94) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 1) && (func_020096d4(&data_022429b8) == 0)) {
        func_02006024();
        return 0;
    }
    if (func_0200968c(&data_022429b8, arg0) == 0) {
        func_02006024();
        return 0;
    }
    func_02009838(&data_022429b8, 0, 0);
    if (func_02009828(&data_022429b8, &data_02242a40, 4) == -1) {
        return 0;
    }
    if (func_02009828(&data_022429b8, &data_02242a44, 4) != -1) {
        return 1;
    }
    return 0;
}
