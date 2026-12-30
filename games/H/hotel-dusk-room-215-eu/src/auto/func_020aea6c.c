#include "m2c.h"

void func_020a7fd4();
s32 func_0208a5c0();
void func_01ff9878();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_020fe8c0;
s32 func_020aea6c(s32 arg0) {
    s8 *new_var2;
    s16 *new_var;
    new_var2 = ((s8 *) arg0) + 0;
    func_020a7fd4(arg0);
    *((M2C_UNK **) new_var2) = &data_020fe8c0;
    func_0208a5c0(arg0 + 8);
    *((M2C_UNK **) (((s8 *) arg0) + 0x164))            = &data_020fe834;
    *((s16 *) (new_var = ((s8 *) (arg0 + 0x164)) + 4)) = 0;
    new_var                                            = (s16 *) (((s8 *) arg0) + 4);
    func_01ff9878(arg0 + 0x194);
    *((s32 *) (((s8 *) arg0) + 0x2A4)) = (*((s32 *) (((s8 *) arg0) + 0x2A8)) = (*new_var = 0));
    *((s16 *) (((s8 *) arg0) + 0x2AC)) = 0xF0;
    return arg0;
}
