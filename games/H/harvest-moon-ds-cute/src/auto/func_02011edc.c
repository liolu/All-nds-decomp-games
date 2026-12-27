#include "m2c.h"

M2C_UNK func_02005848(void *);                      /* extern */
M2C_UNK func_0200584c(void *);                      /* extern */
M2C_UNK func_0200c0f0(M2C_UNK **);                  /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0216b0a8;

M2C_UNK **func_02011edc(M2C_UNK **arg0) {
    *arg0 = &data_0216b0a8;
    *(u16 *) 0x04000304 |= 0x8000;
    func_02005848((s8 *) arg0 + 0x1F0C);
    func_0200584c((s8 *) arg0 + 0x1F00);
    func_0200c0f0(arg0);
    func_020b1dec(arg0);
    return arg0;
}
