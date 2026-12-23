/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_02152f60;
extern M2C_UNK data_0216149c;

s32 func_021027d8(void) {
    if ((s32) M2C_FIELD(&data_0216149c, s32 *, 0x20) < (s32) M2C_FIELD(&data_0216149c, s32 *, 0x18)) {
        return -1;
    }
    M2C_FIELD(data_02152f60, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_0216149c, s32 *, 0));
    M2C_FIELD(&data_0216149c, s32 *, 0) = 0;
    return 0;
}
