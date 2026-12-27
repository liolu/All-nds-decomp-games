#include "m2c.h"

M2C_UNK func_020c9bf0();                            /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
M2C_UNK func_020bf294(s32);                         /* extern */
extern M2C_UNK data_0218b18c;

void *func_020c70c8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218b18c;
    func_020c9bf0();
    func_020bf294(M2C_FIELD(arg0, s32 *, 4));
    func_020bf288(arg0);
    return arg0;
}
