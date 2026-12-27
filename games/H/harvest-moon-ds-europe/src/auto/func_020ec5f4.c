#include "m2c.h"

M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
M2C_UNK func_020ebe78(void *);                      /* extern */
M2C_UNK func_020ec63c();                            /* extern */
M2C_UNK func_020f1cd0(void *);                      /* extern */
M2C_UNK func_020f2080(void *);                      /* extern */
extern M2C_UNK data_0218bf84;

M2C_UNK **func_020ec5f4(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_0218bf84;
    func_020ec63c();
    func_020ebe78(self + 0x104);
    func_020f2080(self + 0x9C);
    func_020f2080(self + 0x68);
    func_020f1cd0(self + 0x1C);
    func_020bf288(arg0);
    return arg0;
}
