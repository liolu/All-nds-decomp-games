#include "m2c.h"

M2C_UNK func_020bbf20();                            /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
M2C_UNK func_020b1df8(s32);                         /* extern */
extern M2C_UNK data_0217746c;

void *func_020b93d8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217746c;
    func_020bbf20();
    func_020b1df8(M2C_FIELD(arg0, s32 *, 4));
    func_020b1dec(arg0);
    return arg0;
}
