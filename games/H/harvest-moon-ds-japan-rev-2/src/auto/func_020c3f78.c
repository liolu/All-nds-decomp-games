/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021c2b18;
extern M2C_UNK data_021c3718;

M2C_UNK *func_020c3f78(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c3718;
    }
    return &data_021c2b18;
}
