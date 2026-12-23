/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ab29c;
extern u8 data_020bc27d;
extern u8 data_020c416c;
extern M2C_UNK func_020824b8;

void func_02082484(void) {
    u8 temp_r4;

    if (data_020c416c == 0) {
        temp_r4                                                = data_020bc27d;
        data_020bc27d                                          = temp_r4 + 1;
        *((M2C_UNK *) ((s8 *) &data_020ab29c + (temp_r4 * 4))) = &func_020824b8;
        data_020c416c                                          = 1;
    }
}
