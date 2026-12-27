#include "m2c.h"

M2C_UNK func_02005388(void *);                      /* extern */
M2C_UNK func_0200538c(void *);                      /* extern */
M2C_UNK func_0200d220(M2C_UNK **);                  /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
extern M2C_UNK data_021774ec;

M2C_UNK **func_02018264(M2C_UNK **arg0) {
    *arg0 = &data_021774ec;
    *(u16 *) 0x04000304 |= 0x8000;
    func_02005388((s8 *) arg0 + 0x1F0C);
    func_0200538c((s8 *) arg0 + 0x1F00);
    func_0200d220(arg0);
    func_020bf288(arg0);
    return arg0;
}
