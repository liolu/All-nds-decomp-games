/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201cf90();                                /* extern */
s32 func_0201d000();                             /* extern */
extern M2C_UNK data_02070f94;

s32 func_0201d134(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0201cf90() + 1;
    if (temp_r4 <= 0xFA) {
        return *((M2C_UNK *) ((s8 *) &data_02070f94 + (temp_r4 * 4))) - func_0201d000(arg0);
    }
    return 0;
}
