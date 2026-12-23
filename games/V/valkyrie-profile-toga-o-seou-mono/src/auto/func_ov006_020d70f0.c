#include "m2c.h"

extern M2C_UNK data_ov006_020eea08;

void *func_ov006_020d70f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_020eea08;
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 4)) + 0x1C))((*(void **) ((u8 *) arg0 + 4)));
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x1C))((*(void **) ((u8 *) arg0 + 8)));
    return arg0;
}
