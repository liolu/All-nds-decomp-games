/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02161448;

s32 func_02100264(s32 arg0) {
    if (arg0 == M2C_FIELD(&data_02161448, s32 *, 4)) {
        return 1;
    }
    return 0;
}
