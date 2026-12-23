/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c419c;

s32 func_020513c4(s32 arg0) {
    if (M2C_FIELD(&data_020c419c, s32 *, 0x18) == arg0) {
        return 1;
    }
    return 0;
}
