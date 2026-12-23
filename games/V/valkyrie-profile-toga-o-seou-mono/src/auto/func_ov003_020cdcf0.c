#include "m2c.h"

extern M2C_UNK data_ov003_020d8b48;

void *func_ov003_020cdcf0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d8b48;
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 4)) + 0x1C))((*(void **) ((u8 *) arg0 + 4)));
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x1C))((*(void **) ((u8 *) arg0 + 8)));
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 0xC)) + 0x1C))((*(void **) ((u8 *) arg0 + 0xC)));
    return arg0;
}
