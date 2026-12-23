/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213ca18;

void func_0202b060(s32 *arg0, u32 arg1) {
    if (arg1 > 4U) {
        *arg0 = 0x92607F3C;
        return;
    }
    *arg0 = *((M2C_UNK *) ((s8 *) &data_0213ca18 + (arg1 * 4)));
}
