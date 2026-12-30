#include "m2c.h"

s32 func_020098e8();                       /* extern */
s32 func_02033898();                          /* extern */
s32 func_02033b68();                          /* extern */
s32 func_02033c88();                          /* extern */
s32 func_02033c90();                          /* extern */
M2C_UNK func_0209cbe0();          /* extern */
s32 func_020b5b3c();                       /* extern */
extern s32 data_02100bac;
extern s32 data_02100bb8;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_021012b4;

void func_020337c0(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        var_r4 = 0;
    }
    if (func_020098e8(&data_02100d3a) == 0) {
        var_r4                      = 1;
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
    }
    if (var_r4 != 0) {
        var_r4 = func_02033b68(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033c88(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033898(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033c90(arg0);
    }
    if (func_020b5b3c(&data_021012b4) != -1) {
        return;
    }
    if (var_r4 == 0) {
        return;
    }
    func_0209cbe0(&data_02100ddc, 1);
    func_020098e8(&data_02100d3a);
    data_02100bac = data_02100bb8;
}
