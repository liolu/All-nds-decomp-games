#include "m2c.h"

M2C_UNK func_02019ba8(void *);                      /* extern */
M2C_UNK func_02097ae0(void *);                      /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
M2C_UNK func_020dc5b0(M2C_UNK **);                  /* extern */
M2C_UNK func_0211c010();                            /* extern */
extern M2C_UNK data_02178420;

M2C_UNK **func_020f19b4(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_02178420;
    func_0211c010();
    func_02019ba8(self + 0x2D8);
    func_02097ae0(self + 0x134);
    func_020dc5b0(arg0);
    func_020b1dec(arg0);
    return arg0;
}
