/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d92c;

s32 func_ov001_02211990(void) {
    if (M2C_FIELD(&data_ov001_0221d92c, void **, 4) == NULL) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d92c, void **, 4), u8 *, 0x18) == 0) {
        return 1;
    }
    return 0;
}
