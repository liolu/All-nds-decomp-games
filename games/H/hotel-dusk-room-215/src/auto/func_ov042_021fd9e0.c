#include "m2c.h"

s32 func_02007904();                       /* extern */
M2C_UNK func_02007910();                   /* extern */
M2C_UNK func_0204da1c();          /* extern */
M2C_UNK func_0204dcec();                   /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_ov042_021fdae4();               /* extern */
M2C_UNK func_ov042_021fe13c();               /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_021046b8;

void func_ov042_021fd9e0(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_02007904(&data_020fda08);
    if (func_02097350(&data_021046b8) != 0) {
        var_r4 = 1 - var_r4;
    }
    switch (var_r4) {                               /* irregular */
        case 0:
            func_ov042_021fdae4(arg0);
            break;
        case 1:
            func_ov042_021fe13c(arg0);
            break;
    }
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    func_02007910(&data_020fda08);
}
