/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a149c();                       /* extern */
extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221eb94;

s32 func_02094f20(void *arg0) {
    if (((func_020a149c(&data_ov000_0221eb94) != 0) || (M2C_FIELD(&data_ov000_0221c3f8, u8 *, 1) != 0)) &&
        (M2C_FIELD(arg0, u8 *, 0x30) == 0)) {
        return 1;
    }
    return 0;
}
