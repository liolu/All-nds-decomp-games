#include "m2c.h"

extern void *data_02153838;
extern M2C_UNK data_022806c0;

s32 func_0210a3e8(void) {
    if ((s32) M2C_FIELD(&data_022806c0, s32 *, 0x20) < (s32) M2C_FIELD(&data_022806c0, s32 *, 0x18)) {
        return -1;
    }
    M2C_FIELD(data_02153838, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_022806c0, s32 *, 0));
    M2C_FIELD(&data_022806c0, s32 *, 0) = 0;
    return 0;
}
