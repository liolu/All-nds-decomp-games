/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f9744;
extern M2C_UNK func_02136118;
void func_021360cc(void) {
    s8 *new_var;
    u32 temp_r1;
    temp_r1 = *((u32 *) 0x027FFD9C);
    if ((temp_r1 >= 0x02600000U) && (temp_r1 < 0x02800000U)) {
        *((u32 *) (((s8 *) (&data_021f9744)) + 0)) = temp_r1;
    } else {
        *((u32 *) (((s8 *) (&data_021f9744)) + 0)) = 0U;
    }
    if ((*((u32 *) (((s8 *) (&data_021f9744)) + 0))) == 0) {
        *((M2C_UNK *) 0x027FFD9C)        = (u32) (&func_02136118);
        new_var                          = (s8 *) ((void *) 0x027E3F80);
        *((M2C_UNK **) (new_var + 0x5C)) = &func_02136118;
    }
    *((s32 *) (((s8 *) (&data_021f9744)) + 8)) = 0;
}
