/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215a27c;

s32 func_02020bd0(u16 *arg0) {
    if (M2C_FIELD(&data_0215a27c, s32 *, 0x10) == *arg0) {
        return 1;
    }
    return 0;
}
