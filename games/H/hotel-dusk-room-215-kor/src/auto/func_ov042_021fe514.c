#include "m2c.h"

s32 func_020078dc();                       /* extern */
M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_0204e318();          /* extern */
M2C_UNK func_0204e5e8();                   /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_ov042_021fe618();               /* extern */
M2C_UNK func_ov042_021fed34();               /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02104afc;

void func_ov042_021fe514(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_020078dc(&data_020fde48);
    if (func_02098c64(&data_02104afc) != 0) {
        var_r4 = 1 - var_r4;
    }
    switch (var_r4) {                               /* irregular */
        case 0:
            func_ov042_021fe618(arg0);
            break;
        case 1:
            func_ov042_021fed34(arg0);
            break;
    }
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    func_020078e8(&data_020fde48);
}
