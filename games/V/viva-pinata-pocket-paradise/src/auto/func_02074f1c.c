/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c5f00;
extern M2C_UNK data_020c6780;

s32 func_02074f1c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x4A) != 0x2C) || (M2C_FIELD(arg0, s32 *, 0x44) != M2C_FIELD(&data_020c5f00, s32 *, 0x28))) {
        return 0;
    }
    if (M2C_FIELD(&data_020c6780, s32(**)(void *), 0x40) != NULL) {
        return M2C_FIELD(&data_020c6780, s32(**)(void *), 0x40)(arg0 + 0x50);
    }
    return 1;
}
