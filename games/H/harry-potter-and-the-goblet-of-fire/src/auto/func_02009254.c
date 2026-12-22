/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e9380;

s32 func_02009254(void) {
    if (M2C_FIELD(&data_020e9380, s32 *, 0x34) != 0) {
        return 1;
    }
    return 0;
}
