#include "m2c.h"

M2C_UNK func_ov115_020e257c(M2C_UNK *);             /* extern */
s32 func_ov115_020e2970();                          /* extern */
s32 func_ov115_020e29a0(s32);                       /* extern */
M2C_UNK func_ov120_020e65ac();                      /* extern */
extern M2C_UNK data_ov120_020ef63c;
extern M2C_UNK func_ov120_020e650c;

s32 func_ov120_020e6618(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) = (s32) (M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) | 0x800000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    func_ov115_020e257c(&func_ov120_020e650c);
    if (func_ov115_020e2970() == 0) {
        func_ov120_020e65ac();
    }
    if (func_ov115_020e29a0(var_r4) == 0) {
        func_ov120_020e65ac();
    }
    return 1;
}
