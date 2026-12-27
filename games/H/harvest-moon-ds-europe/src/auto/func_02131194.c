#include "m2c.h"

M2C_UNK func_020bf288(void *);                      /* extern */
M2C_UNK func_020bf294(s32);                         /* extern */
extern M2C_UNK data_0218cc0c;

void *func_02131194(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218cc0c;
    func_020bf294(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020bf288(arg0);
    return arg0;
}
