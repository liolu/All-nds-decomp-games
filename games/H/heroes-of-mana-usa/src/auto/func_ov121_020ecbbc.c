#include "m2c.h"

M2C_UNK func_ov115_020e7490(M2C_UNK *);             /* extern */
s32 func_ov115_020e7884();                          /* extern */
s32 func_ov115_020e78b4(s32);                       /* extern */
M2C_UNK func_ov121_020ecb40();                      /* extern */
extern M2C_UNK data_ov121_020f6d40;
extern M2C_UNK func_ov121_020eca74;

s32 func_ov121_020ecbbc(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov121_020f6d40, s32 *, 0xA48) = (s32) (M2C_FIELD(&data_ov121_020f6d40, s32 *, 0xA48) | 0x08000000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    func_ov115_020e7490(&func_ov121_020eca74);
    if (func_ov115_020e7884() == 0) {
        func_ov121_020ecb40();
    }
    if (func_ov115_020e78b4(var_r4) == 0) {
        func_ov121_020ecb40();
    }
    return 1;
}
