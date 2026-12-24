#include "m2c.h"

void func_020a6490();
s32 func_02088dac();
void func_01ff9878();
extern M2C_UNK data_020fbc50;
extern M2C_UNK data_020fbcf0;
s32 func_020acda0(s32 arg0) {
    s8 *new_var2;
    s16 *new_var;
    new_var2 = ((s8 *) arg0) + 0;
    func_020a6490(arg0);
    *((M2C_UNK **) new_var2) = &data_020fbcf0;
    func_02088dac(arg0 + 8);
    *((M2C_UNK **) (((s8 *) arg0) + 0x164))            = &data_020fbc50;
    *((s16 *) (new_var = ((s8 *) (arg0 + 0x164)) + 4)) = 0;
    new_var                                            = (s16 *) (((s8 *) arg0) + 4);
    func_01ff9878(arg0 + 0x194);
    *((s32 *) (((s8 *) arg0) + 0x2A8)) = (*new_var = 0);
    *((s32 *) (((s8 *) arg0) + 0x2A4)) = 0;
    return arg0;
}
