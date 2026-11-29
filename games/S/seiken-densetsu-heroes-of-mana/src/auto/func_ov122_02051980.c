#include "m2c.h"

M2C_UNK func_ov122_02051910();                      /* extern */
M2C_UNK func_ov122_02058e08(M2C_UNK *);             /* extern */
s32 func_ov122_02058f60();                          /* extern */
s32 func_ov122_02059224(s32);                       /* extern */
extern M2C_UNK data_ov122_02061504;
extern M2C_UNK func_ov122_0205186c;

s32 func_ov122_02051980(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDDC) | 0x08000000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    func_ov122_02058e08(&func_ov122_0205186c);
    if (func_ov122_02058f60() == 0) {
        func_ov122_02051910();
    }
    if (func_ov122_02059224(var_r4) == 0) {
        func_ov122_02051910();
    }
    return 1;
}
