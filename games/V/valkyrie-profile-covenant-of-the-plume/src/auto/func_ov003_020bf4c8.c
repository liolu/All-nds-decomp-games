#include "m2c.h"

extern M2C_UNK data_ov003_020d7d58;

void *func_ov003_020bf4c8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d7d58;
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 4)) + 0x1C))((*(void **) ((u8 *) arg0 + 4)));
    return arg0;
}
