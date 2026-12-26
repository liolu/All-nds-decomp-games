#include "m2c.h"

M2C_UNK func_ov115_020e7490(M2C_UNK *);             /* extern */
s32 func_ov115_020e7884();                          /* extern */
s32 func_ov115_020e78b4(s32);                       /* extern */
M2C_UNK func_ov120_020eb518();                      /* extern */
extern M2C_UNK data_ov120_020f46bc;
extern M2C_UNK func_ov120_020eb478;

s32 func_ov120_020eb584(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) = (s32) (M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) | 0x800000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    func_ov115_020e7490(&func_ov120_020eb478);
    if (func_ov115_020e7884() == 0) {
        func_ov120_020eb518();
    }
    if (func_ov115_020e78b4(var_r4) == 0) {
        func_ov120_020eb518();
    }
    return 1;
}
