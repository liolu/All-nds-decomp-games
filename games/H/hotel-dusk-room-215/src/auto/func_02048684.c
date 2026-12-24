#include "m2c.h"

s32 func_02007904();                       /* extern */
M2C_UNK func_02007910();                   /* extern */
M2C_UNK func_020488c8();                      /* extern */
M2C_UNK func_0204da1c();          /* extern */
M2C_UNK func_0204dcec();                   /* extern */
s32 func_02097350();                       /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_021046b8;

void func_02048684(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4 = func_02007904(&data_020fda08);
    if ((M2C_FIELD(arg0, s16 *, 0x20C) == 4) && (func_02097350(&data_021046b8) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0204da1c(&data_020ff87c, var_r1);
    func_0204dcec(&data_020ff87c);
    if ((temp_r4 == 1) && (M2C_FIELD(arg0, s16 *, 0x202) != 0)) {
        func_020488c8(arg0);
    }
    func_02007910(&data_020fda08);
}
