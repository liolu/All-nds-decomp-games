/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02170fc8;
s32 func_0213b91c(void *arg0) {
    u32 temp_r3;
    s32 var_r3;
    u32 temp_r1;
    int new_var;
    u32 temp_r2;
    temp_r2 = *((u32 *) (((s8 *) arg0) + 0));
    if ((((((((temp_r2 >= 0x64U) || ((temp_r1 = *((u32 *) (((s8 *) arg0) + 4)), temp_r1 < 1U))) || (temp_r1 > 0xCU)) ||
            ((temp_r3 = *((u32 *) (((s8 *) arg0) + 8)), temp_r3 < 1U))) ||
           (temp_r3 > 0x1FU)) ||
          (((s32) (*((s32 *) (((s8 *) arg0) + 0xC)))) >= 7)) ||
         (temp_r1 < 1U)) ||
        (temp_r1 > 0xCU)) {
        return -1;
    }
    var_r3 = (temp_r3 - 1) + (*((M2C_UNK *) (((s8 *) (&data_02170fc8)) + (temp_r1 * 4))));
    if ((temp_r1 >= 3U) && (!(3 & temp_r2))) {
        var_r3 += 1;
    }
    new_var = 2;
    return (var_r3 + (0x16D * temp_r2)) + (((u32) (temp_r2 + 3)) >> new_var);
}
