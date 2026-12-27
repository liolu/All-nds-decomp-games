#include "m2c.h"

M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
M2C_UNK func_020f6e00(void *);                      /* extern */
M2C_UNK func_020f75c4();                            /* extern */
M2C_UNK func_020fcc58(void *);                      /* extern */
M2C_UNK func_020fd008(void *);                      /* extern */
extern M2C_UNK data_021970e0;

M2C_UNK **func_020f757c(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_021970e0;
    func_020f75c4();
    func_020f6e00(self + 0x104);
    func_020fd008(self + 0x9C);
    func_020fd008(self + 0x68);
    func_020fcc58(self + 0x1C);
    func_020ca164(arg0);
    return arg0;
}
