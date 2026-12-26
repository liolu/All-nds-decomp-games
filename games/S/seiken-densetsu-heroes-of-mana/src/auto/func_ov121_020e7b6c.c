#include "m2c.h"

M2C_UNK func_ov115_020e257c(M2C_UNK *);             /* extern */
s32 func_ov115_020e2970();                          /* extern */
s32 func_ov115_020e29a0(s32);                       /* extern */
M2C_UNK func_ov121_020e7af0();                      /* extern */
extern M2C_UNK data_ov121_020f1b60;
extern M2C_UNK func_ov121_020e7a24;

s32 func_ov121_020e7b6c(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA48) = (s32) (M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA48) | 0x08000000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    func_ov115_020e257c(&func_ov121_020e7a24);
    if (func_ov115_020e2970() == 0) {
        func_ov121_020e7af0();
    }
    if (func_ov115_020e29a0(var_r4) == 0) {
        func_ov121_020e7af0();
    }
    return 1;
}
