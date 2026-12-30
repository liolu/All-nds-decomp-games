#include "m2c.h"

s32 func_020078dc();                       /* extern */
M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_02048f9c();                      /* extern */
M2C_UNK func_0204e318();          /* extern */
M2C_UNK func_0204e5e8();                   /* extern */
s32 func_02098c64();                       /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02104afc;

void func_02048d58(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4 = func_020078dc(&data_020fde48);
    if ((M2C_FIELD(arg0, s16 *, 0x20C) == 4) && (func_02098c64(&data_02104afc) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0204e318(&data_020ffcc0, var_r1);
    func_0204e5e8(&data_020ffcc0);
    if ((temp_r4 == 1) && (M2C_FIELD(arg0, s16 *, 0x202) != 0)) {
        func_02048f9c(arg0);
    }
    func_020078e8(&data_020fde48);
}
