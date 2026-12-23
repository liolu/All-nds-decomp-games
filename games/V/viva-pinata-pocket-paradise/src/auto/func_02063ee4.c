/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4494;

s32 func_02063ee4(void) {
    if (M2C_FIELD(&data_020c4494, s32 *, 4) == 0) {
        return 1;
    }
    return 0;
}
