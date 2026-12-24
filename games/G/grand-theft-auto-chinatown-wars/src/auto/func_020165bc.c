/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;
extern M2C_UNK data_02171520;
extern M2C_UNK data_02171d6c;
extern M2C_UNK data_02174f04;
extern M2C_UNK data_02174f10;
void func_020165bc(void *arg0, s32 arg1) {
    s8 *new_var;
    s32 temp_r1;
    new_var = ((s8 *) (&data_02174f04)) + ((*((s8 *) (((s8 *) arg0) + 0x1F))) * 0x28);
    temp_r1 = 0xFFFFFE00 & (((*((M2C_UNK *) new_var)) * arg1) + 0x200);
    *((M2C_UNK *) (((s8 *) (&data_02171d6c)) + ((*((s32 *) (((s8 *) (&data_021714a0)) + 0x50))) * 4))) = temp_r1;
    *((s32 *) (((s8 *) (&data_02171520)) + 0x14)) =
        (s32) (temp_r1 + (*((M2C_UNK *) (((s8 *) (&data_02174f10)) + ((*((s8 *) (((s8 *) arg0) + 0x1F))) * 0x28)))));
    *((s8 *) (((s8 *) (&data_021714a0)) + 3)) = 1;
}
