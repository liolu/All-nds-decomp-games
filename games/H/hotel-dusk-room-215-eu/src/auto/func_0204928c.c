#include "m2c.h"

s32 func_02007998();                       /* extern */
M2C_UNK func_020079a4();                   /* extern */
M2C_UNK func_020494d0();                      /* extern */
M2C_UNK func_0204e684();          /* extern */
M2C_UNK func_0204e954();                   /* extern */
s32 func_02098d00();                       /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02107b98;

void func_0204928c(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4 = func_02007998(&data_02100ee8);
    if ((M2C_FIELD(arg0, s16 *, 0x20C) == 4) && (func_02098d00(&data_02107b98) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0204e684(&data_02102d5c, var_r1);
    func_0204e954(&data_02102d5c);
    if ((temp_r4 == 1) && (M2C_FIELD(arg0, s16 *, 0x202) != 0)) {
        func_020494d0(arg0);
    }
    func_020079a4(&data_02100ee8);
}
