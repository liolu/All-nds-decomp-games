/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02028e28();
s32 func_02032e58();
M2C_UNK func_0203371c();
M2C_UNK func_02033740();
extern M2C_UNK data_021e0cf4;
s32 func_0202a3cc(void *arg0, s32 arg1) {
    int new_var;
    u8 temp_r0;
    int new_var2;
    if ((((*((u8 *) (((s8 *) func_02028e28(&data_021e0cf4, *((u8 *) (((s8 *) arg0) + 0x204)),
                                           *((u8 *) (((s8 *) arg0) + 0x205)))) +
                     0x19))) != 0) &&
         (arg1 != 0)) != 0) {
        return 0;
    }
    if (((*((u8 *) (((s8 *) func_02028e28(&data_021e0cf4, *((u8 *) (((s8 *) arg0) + 0x204)),
                                          *((u8 *) (0x205 + ((s8 *) arg0))))) +
                    0x1A))) != 0) &&
        (arg1 == 0)) {
        return 0;
    }
    new_var = 3;
    if ((((*((u8 *) (((s8 *) arg0) - (-0x204)))) == 0xA) || ((temp_r0 = *((u8 *) (((s8 *) arg0) + 0x205)), temp_r0 == 4))) ||
        (temp_r0 == new_var)) {
        return 0;
    }
    if (arg1) {
        *((s8 *) (((s8 *) arg0) + 0x14C)) = 0;
        if ((func_02032e58(arg0) >= 0x1E) && (((func_02032e58(arg0) + (new_var2 = -1)) + 1) <= 0x22)) {
            func_02033740(arg0);
        }
    } else {
        *((s8 *) (((s8 *) arg0) + 0x14C)) = 1;
        func_0203371c(arg0);
    }
    return 1;
}
