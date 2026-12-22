#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
M2C_UNK func_020651a4();            /* extern */
extern M2C_UNK data_020fd838;
extern M2C_UNK data_020fd858;
extern M2C_UNK data_020fd864;
extern M2C_UNK data_020fd9a0;
extern M2C_UNK data_020fd9a8;

void func_0204d2d0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r5;

    if (arg0 == NULL) {
        func_020640a8(&data_020fd858, &data_020fd864, &data_020fd838, 0x333);
    }
    if (arg1 == 0) {
        func_020640a8(&data_020fd9a0, &data_020fd864, &data_020fd838, 0x334);
    }
    if (arg2 < 0) {
        func_020640a8(&data_020fd9a8, &data_020fd864, &data_020fd838, 0x335);
    }
    if (arg2 == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r3 >= 0xA) {
        return;
    }
    var_r5 = 0xA - temp_r3;
    if (var_r5 >= arg2) {
        var_r5 = arg2;
    }
    func_020651a4(arg0 + 0x114 + temp_r3, arg1, var_r5);
    temp_r0                                  = M2C_FIELD(arg0, s32 *, 0x120) + var_r5;
    M2C_FIELD(arg0, s32 *, 0x120)            = temp_r0;
    M2C_FIELD((arg0 + temp_r0), s8 *, 0x114) = 0;
}
