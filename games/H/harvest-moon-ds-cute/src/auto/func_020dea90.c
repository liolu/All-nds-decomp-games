#include "m2c.h"

M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
M2C_UNK func_020de314(void *);                      /* extern */
M2C_UNK func_020dead8();                            /* extern */
M2C_UNK func_020e4148(void *);                      /* extern */
M2C_UNK func_020e44f8(void *);                      /* extern */
extern M2C_UNK data_021781e0;

M2C_UNK **func_020dea90(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_021781e0;
    func_020dead8();
    func_020de314(self + 0x104);
    func_020e44f8(self + 0x9C);
    func_020e44f8(self + 0x68);
    func_020e4148(self + 0x1C);
    func_020b1dec(arg0);
    return arg0;
}
