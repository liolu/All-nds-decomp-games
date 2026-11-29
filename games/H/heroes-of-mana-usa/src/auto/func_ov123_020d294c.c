#include "m2c.h"

M2C_UNK func_0200f64c();                             /* extern */
M2C_UNK func_02016478();                                 /* extern */
s32 func_ov123_020cc9a8(s32);                       /* extern */
M2C_UNK func_ov123_020cc9b4(M2C_UNK *, M2C_UNK *);  /* extern */
extern M2C_UNK func_ov123_020d2984;
extern M2C_UNK func_ov123_020d29b8;

s32 func_ov123_020d294c(s32 arg0) {
    s32 temp_r4;

    func_0200f64c();
    func_02016478();
    temp_r4 = func_ov123_020cc9a8(arg0 + 0x20);
    func_ov123_020cc9b4(&func_ov123_020d2984, &func_ov123_020d29b8);
    return temp_r4;
}
