#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
extern M2C_UNK data_ov003_020d7ef4;

void *func_ov003_020c16cc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d7ef4;
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 4)) + 0x1C))((*(void **) ((u8 *) arg0 + 4)));
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x1C))((*(void **) ((u8 *) arg0 + 8)));
    func_0204e410(arg0);
    return arg0;
}
