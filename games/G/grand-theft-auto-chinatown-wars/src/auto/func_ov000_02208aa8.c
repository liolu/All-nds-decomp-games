/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3954();                  /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov000_02208aa8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == func_020b3954(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0))) {
        return 1;
    }
    return 0;
}
