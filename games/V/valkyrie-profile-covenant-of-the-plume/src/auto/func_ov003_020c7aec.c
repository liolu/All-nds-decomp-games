#include "m2c.h"

extern M2C_UNK data_ov003_020d8520;

void *func_ov003_020c7aec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d8520;
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 4)) + 0x1C))((*(void **) ((u8 *) arg0 + 4)));
    return arg0;
}
