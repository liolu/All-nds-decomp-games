/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_021216f4;

void func_020ee4e4(s32 *arg0) {
    M2C_UNK (*temp_r0)();

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_021216f4 + (*arg0 * 4)));
    if (temp_r0 != NULL) {
        temp_r0();
    }
}
