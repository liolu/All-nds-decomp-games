/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02145300();
void func_02145314();
extern M2C_UNK data_0216c244;
extern M2C_UNK data_0216c264;
extern M2C_UNK data_0216c284;
extern M2C_UNK data_0216c2a0;
s32 func_0210b5cc(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    M2C_UNK (*temp_r4)(M2C_UNK *, s32, s32);
    s32 (*temp_r6)(M2C_UNK *, s32);
    s32 temp_r1;
    unsigned int temp_r1_2;
    s32 temp_r1_3;
    s32 var_r0;
    M2C_UNK (*new_var)(M2C_UNK *, s32, s32);
    s32 *new_var2;
    temp_r6 = *((s32(**)(M2C_UNK *, s32))(((s8 *) arg0) + 0x1010));
    temp_r4 = (new_var = *((M2C_UNK(**)(M2C_UNK *, s32, s32))(((s8 *) arg0) + 0x1014)));
    sp0     = arg3;
    if (((s32) (*((s32 *) (((s8 *) arg1) + 8)))) > ((s32) (*((s32 *) (((s8 *) arg1) + 4))))) {
        return 0;
    }
    arg1 = (s8 *) arg1;
    *((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg1) + 0)))) + ((*((s32 *) (((s8 *) arg1) + 8))) * 8))) =
        temp_r6(&data_0216c244, func_02145300(arg2) + 1);
    var_r0   = (*((s32 *) (arg1 + 8))) * 8;
    new_var2 = (s32 *) (arg1 + 0);
    if ((*((s32 *) (((s8 *) (*new_var2)) + var_r0))) != 0) {
        *((s32 *) (((s8 *) ((*new_var2) + ((*((s32 *) (((s8 *) arg1) + 8))) * 8))) + 4)) =
            temp_r6(&data_0216c264, func_02145300(sp0) + 1);
        temp_r1 = *new_var2;
        var_r0  = (*((s32 *) (arg1 + 8))) * 8;
        if ((*((s32 *) (((s8 *) (temp_r1 + var_r0)) + 4))) != 0) {
            func_02145314(*((s32 *) (((s8 *) temp_r1) + var_r0)), arg2);
            func_02145314(*((s32 *) (((s8 *) ((*new_var2) + ((*((s32 *) (((s8 *) arg1) + 8))) * 8))) - (-4))), sp0);
            *((s32 *) (arg1 + 8)) = (s32) ((*((s32 *) (arg1 + 8))) + 1);
            return 1;
        }
    }
    temp_r1_2 = *((s32 *) (((s8 *) (*new_var2)) + var_r0));
    if (temp_r1_2 != 0) {
        temp_r4(&data_0216c284, temp_r1_2, 0);
        *((s32 *) (((s8 *) (*new_var2)) + ((*((s32 *) (arg1 + 8))) * 8))) = 0;
    }
    temp_r1_3 = *((s32 *) (((s8 *) ((*new_var2) + ((*((s32 *) (arg1 + 8))) * 8))) + 4));
    if (temp_r1_3 != 0) {
        temp_r4(&data_0216c2a0, temp_r1_3, 0);
        *((s32 *) (((s8 *) ((*new_var2) + ((*((s32 *) (arg1 + 8))) * 8))) + 4)) = 0;
    }
    return 0;
}
