#include "m2c.h"

M2C_UNK func_020202d4(void *);                      /* extern */
M2C_UNK func_020a4d64(void *);                      /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
M2C_UNK func_020ea08c(M2C_UNK **);                  /* extern */
M2C_UNK func_02127840();                            /* extern */
extern M2C_UNK data_0218c1c8;

M2C_UNK **func_020fe6c0(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_0218c1c8;
    func_02127840();
    func_020202d4(self + 0x2D8);
    func_020a4d64(self + 0x134);
    func_020ea08c(arg0);
    func_020bf288(arg0);
    return arg0;
}
