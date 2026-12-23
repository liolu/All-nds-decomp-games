/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02052a68();        /* extern */
extern M2C_UNK data_020b6428;
extern M2C_UNK data_020b645c;
extern M2C_UNK data_020b64dc;

M2C_UNK *func_020621ec(void) {
    if (!(8 & M2C_FIELD(&data_020b645c, s32 *, 0x7C))) {
        func_02052a68(&data_020b6428, &data_020b64dc);
        M2C_FIELD(&data_020b645c, s32 *, 0x7C) = (s32) (8 | M2C_FIELD(&data_020b645c, s32 *, 0x7C));
    }
    return &data_020b64dc;
}
