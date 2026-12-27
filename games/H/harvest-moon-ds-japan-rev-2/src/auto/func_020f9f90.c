#include "m2c.h"

M2C_UNK func_020c3014(M2C_UNK **);                  /* extern */
M2C_UNK func_020f3f98(void *);                      /* extern */
M2C_UNK func_020f9f58();                            /* extern */
M2C_UNK func_020f43c0(void *);                      /* extern */
M2C_UNK func_020f3fdc(void *);                      /* extern */
extern M2C_UNK data_0218e058;

M2C_UNK **func_020f9f90(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_0218e058;
    func_020f9f58();
    func_020f3f98(self + 0x104);
    func_020f3fdc(self + 0x9C);
    func_020f3fdc(self + 0x68);
    func_020f43c0(self + 0x1C);
    func_020c3014(arg0);
    return arg0;
}
