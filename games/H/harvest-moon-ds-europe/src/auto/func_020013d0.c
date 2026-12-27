#include "m2c.h"

M2C_UNK func_020014e8();                            /* extern */
M2C_UNK func_02001540(void *);                      /* extern */
M2C_UNK func_020bf288(void *);                      /* extern */
M2C_UNK func_020bf294(s32);                         /* extern */
extern M2C_UNK data_02174704;

void *func_020013d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174704;
    func_020014e8();
    func_020bf294(M2C_FIELD(arg0, s32 *, 4));
    func_02001540(arg0);
    func_020bf288(arg0);
    return arg0;
}
