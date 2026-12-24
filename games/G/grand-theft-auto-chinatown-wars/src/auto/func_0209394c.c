/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020930b4();
void func_01ff80c4();
extern M2C_UNK data_021612b4;
extern M2C_UNK data_027e0080;
s32 func_0209394c(s32 arg0, s32 *arg1, s32 arg2) {
    M2C_UNK **new_var;
    M2C_UNK *temp_r2;
    func_020930b4(arg0, 1);
    *((M2C_UNK **) (((s8 *) arg0) + 0))              = &data_021612b4;
    *((s32 *) (((s8 *) arg0) + 0x84))                = (s32) (*arg1);
    *((s8 *) (((s8 *) arg0) + 0x88))                 = 1;
    *(new_var = (M2C_UNK **) (((s8 *) arg0) + 0x8C)) = &data_027e0080;
    temp_r2                                          = *new_var;
    *((s32 *) (((s8 *) temp_r2) + 4))                = (s32) ((*((s32 *) (((s8 *) temp_r2) + 4))) + 1);
    func_01ff80c4(arg0 + 0x8C, arg2);
    return arg0;
}
