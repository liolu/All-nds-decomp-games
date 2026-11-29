#include "m2c.h"

M2C_UNK func_020103e8();                             /* extern */
M2C_UNK func_0201826c();                                 /* extern */
s32 func_ov123_020c85a0(s32);                       /* extern */
M2C_UNK func_ov123_020c85ac(M2C_UNK *, M2C_UNK *);  /* extern */
extern M2C_UNK func_ov123_020ce2d0;
extern M2C_UNK func_ov123_020ce304;

s32 func_ov123_020ce298(s32 arg0) {
    s32 temp_r4;

    func_020103e8();
    func_0201826c();
    temp_r4 = func_ov123_020c85a0(arg0 + 0x20);
    func_ov123_020c85ac(&func_ov123_020ce2d0, &func_ov123_020ce304);
    return temp_r4;
}
