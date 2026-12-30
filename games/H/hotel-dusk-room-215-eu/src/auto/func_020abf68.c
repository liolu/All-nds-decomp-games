#include "m2c.h"

void func_020a7fd4();
s32 func_0208a5c0();
void func_01ff9878();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_020fe9e0;
s32 func_020abf68(s32 arg0) {
    s8 *new_var;
    new_var = (s8 *) (arg0 + 0x164);
    func_020a7fd4(arg0);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_020fe9e0;
    func_0208a5c0(arg0 + 8);
    new_var                  = ((s8 *) arg0) + 0x164;
    *((M2C_UNK **) new_var)  = &data_020fe834;
    *((s16 *) (new_var + 4)) = 0;
    func_01ff9878(arg0 + 0x194);
    *((s16 *) (((s8 *) arg0) + 0x2A4)) = 0;
    *((s16 *) (((s8 *) arg0) + 4))     = 0;
    return arg0;
}
