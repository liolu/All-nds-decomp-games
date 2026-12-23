/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020a7110;
extern M2C_UNK data_020c71e0;

s32 func_02082e58(void) {
    if ((s32) M2C_FIELD(&data_020c71e0, s32 *, 0x20) < (s32) M2C_FIELD(&data_020c71e0, s32 *, 0x18)) {
        return -1;
    }
    M2C_FIELD(data_020a7110, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_020c71e0, s32 *, 0));
    M2C_FIELD(&data_020c71e0, s32 *, 0) = 0;
    return 0;
}
